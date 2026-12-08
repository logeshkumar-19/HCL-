## 1. Create a .gitignore file

Add the following content to the `.gitignore` file:

```gitignore
config.env
build/
*.log
!audit.log
```

## 2. Check Repository Status

```bash
git status
```

## 3. Stage Required Files

```bash
git add main.c utils.c audit.log .gitignore
```

## 4. Commit the Files

```bash
git commit -m "Add source files and gitignore"
```

## Explanation

- `config.env` – Ignores the database password file.
- `build/` – Ignores the compiler output folder.
- `*.log` – Ignores all log files.
- `!audit.log` – Allows Git to track audit.log even though other log files are ignored.
- `git status` – Displays the current repository status.
- `git add` – Stages the required files.
- `git commit` – Saves the staged files in the repository history.

## Expected Result

Only the following files are staged and committed:

1. main.c
2. utils.c
3. audit.log
4. .gitignore

The files `config.env`, `build/`, `debug.log`, and `error.log` are ignored by Git.

## Conclusion

The `.gitignore` file successfully prevents sensitive configuration files, build outputs, and unnecessary log files from being tracked. The `audit.log` exception allows the required audit file to be committed along with the source files.
