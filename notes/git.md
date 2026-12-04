# Git Notes

A personal reference guide for learning Git and GitHub.

## 1. Initialising a Repository

### Check Git is installed

```bash
git --version
```

Displays the installed version of Git.

### Initialise a repository

```bash
git init
```

Creates a local Git repository in the current directory.

Git creates a hidden `.git/` directory containing
the repository's internal data and version history.

### Rename the default branch

```bash
git branch -M main
```

Renames the current branch to `main`.

### Check repository status

```bash
git status
```

Displays the current branch and the state of
tracked, untracked, modified and staged files.

## 2. Git Identity

### View configuration

```bash
git config --global user.name
git config --global user.email
```

### Set configuration

```bash
git config --global user.name "Your Name"
git config --global user.email "Your Email"
```

The `--global` flag applies the configuration to
all repositories for the current user.

## 3. Key Terminology

| Term | Definition |
|---|---|
| Git | A distributed version control system. |
| GitHub | A platform for hosting Git repositories. |
| Repository | A project and its version history. |
| Branch | An independent line of development. |
| Working tree | The current files in your project. |
| `.git/` | Directory containing Git's internal data. |
| Untracked | A file not currently tracked by Git. |

## 4. Ignoring Files

The `.gitignore` file specifies which untracked files
and directories Git should ignore.

### 4.1. Ignore Patterns

| Pattern | Description |
|---|---|
| `build/` | Ignore directories named build. |
| `*.o` | Ignore compiled object files. |
| `*.a` | Ignore static libraries. |
| `*.so` | Ignore shared libraries. |
| `input.txt` | Ignore files named input.txt. |
| `input_*.txt` | Ignore matching input files. |
| `.vscode/` | Ignore VS Code configuration directories. |

The `*` character is a wildcard that matches zero
or more characters within a filename.

### 4.2. Display Ignored Files

```bash
git status --ignored
```

Displays repository status, including ignored files.

### 4.3. Check Why a File Is Ignored

```bash
git check-ignore -v <filename>
```

Displays the ignore rule responsible for ignoring
a specified file.

### 4.4. Important Rules

- The `.gitignore` file should itself be committed.
- Generated build files should generally be ignored.
- Sensitive information should not be committed.
- Ignoring an already tracked file does not stop
  Git from tracking it.
- Advent of Code puzzle inputs should not be published.

## 5. Staging and Committing

### 5.1. The Git Workflow

Git separates changes into three main local areas:

| Area | Description |
|---|---|
| Working tree | The files currently being worked on. |
| Staging area | Changes prepared for the next commit. |
| Local repository | The stored history of commits. |
| Remote repository | A repository hosted elsewhere, such as GitHub. |

The basic workflow is:

Working Tree → Staging Area → Local Repository → Remote Repository

### 5.2. Stage Changes

Stage all changes in the current directory and
its subdirectories:

```bash
git add .
```

Stage a specific file:

```bash
git add <filename>
```

Staging prepares changes for a commit but does
not create a commit.

### 5.3. Review Changes

Display unstaged changes to tracked files:

```bash
git diff
```

Display staged changes:

```bash
git diff --staged
```

Display the current repository status:

```bash
git status
```

### 5.4. Create a Commit

```bash
git commit -m "Descriptive commit message"
```

Creates a snapshot of the staged changes in the
local repository.

The `-m` flag allows the commit message to be
provided directly through the command line.

### 5.5. View Commit History

Display the full commit history:

```bash
git log
```

Display a condensed commit history:

```bash
git log --oneline
```

### 5.6. Key Terminology

| Term | Definition |
|---|---|
| Staging area | Changes prepared for the next commit. |
| Commit | A snapshot of the project at a particular point. |
| Commit hash | A unique identifier for a commit. |
| HEAD | A reference to the current checkout. |
| Clean working tree | No pending staged or unstaged changes, or untracked files. |

### 5.7. Important Rules

- Review changes before committing.
- Only staged changes are included in a commit.
- Editing a staged file requires staging it again
  to include the latest changes.
- Write clear and descriptive commit messages.
- Commits are stored locally until pushed.
- Commit small, meaningful changes regularly.

## 6. SSH Authentication

SSH (Secure Shell) allows secure authentication
between a local machine and a remote service.

### 6.1. Check for Existing SSH Keys

```bash
ls -la ~/.ssh
```

### 6.2. Generate an SSH Key Pair

```bash
ssh-keygen -t ed25519 -C "your-email@example.com"
```

| File | Description |
|---|---|
| `~/.ssh/id_ed25519` | Private key. |
| `~/.ssh/id_ed25519.pub` | Public key. |

Never share a private key or overwrite an existing
key without understanding its purpose.

### 6.3. Configure the SSH Agent

Start the SSH agent:

```bash
eval "$(ssh-agent -s)"
```

Load the private key:

```bash
ssh-add ~/.ssh/id_ed25519
```

List loaded keys:

```bash
ssh-add -l
```

### 6.4. Register the Public Key

Display the public key:

```bash
cat ~/.ssh/id_ed25519.pub
```

Add the public key to GitHub through:

Settings > SSH and GPG keys > New SSH key

### 6.5. Test Authentication

```bash
ssh -T git@github.com
```

Verify GitHub's host fingerprint when connecting
for the first time.

A successful response confirms that GitHub
recognises the SSH key.

## 7. Remote Repositories

### 7.1. Add a Remote Repository

```bash
git remote add origin <repository-url>
```

Registers a remote repository with the local
Git repository.

### 7.2. Display Remote Repositories

```bash
git remote -v
```

Displays configured remote repositories and
their addresses.

### 7.3. Push Changes

First push:

```bash
git push -u origin main
```

Subsequent pushes:

```bash
git push
```

The `-u` flag sets the upstream tracking branch.

Only committed changes are transferred when pushing.

### 7.4. Retrieve Remote Changes

Download remote changes without integrating them:

```bash
git fetch
```

Download and integrate remote changes:

```bash
git pull
```

### 7.5. Key Terminology

| Term | Definition |
|---|---|
| Remote | A repository hosted elsewhere. |
| Origin | Conventional name for the primary remote. |
| Upstream | Remote branch associated with a local branch. |
| Push | Transfer local commits to a remote repository. |
| Fetch | Retrieve remote commits without integrating them. |
| Pull | Retrieve and integrate remote changes. |
| SSH | Secure protocol used for authentication and communication. |

### 7.6. Everyday Git Workflow

```bash
git status
git diff
git add .
git diff --staged
git commit -m "Descriptive commit message"
git push
```

## Useful References

- [Git Documentation](https://git-scm.com/doc)
- [GitHub Documentation](https://docs.github.com/)