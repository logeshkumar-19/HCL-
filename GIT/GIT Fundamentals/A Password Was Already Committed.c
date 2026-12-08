## 1. Remove config.env from Git Tracking

```bash
git rm --cached config.env
```

## 2. Commit the Changes

```bash
git commit -m "Stop tracking config.env"
```

## 3. Push the Changes to GitHub

```bash
git push origin main
```

## Explanation

Adding `config.env` to `.gitignore` alone does not stop Git from tracking it because the file was already committed to the repository. Git continues tracking previously committed files even if they are added to `.gitignore`.

The `git rm --cached config.env` command removes the file from Git tracking while keeping the local copy on the computer.

## Recommended Action

Rahul should immediately change or revoke the exposed database password and update the application configuration with the new password.

## Expected Result

- `config.env` is no longer tracked by Git.
- The local `config.env` file remains on the computer.
- Git ignores future changes to `config.env`.
- The change is committed and pushed to the remote repository.
