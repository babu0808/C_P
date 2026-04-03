A solid README.md is like a cheat sheet for your future self. Since you just dealt with remote errors and author changes, I’ve included those specific fixes alongside the essentials.
You can copy-paste this block directly into your README.md file:

# Git Essentials Cheat Sheet 🚀
A quick reference for the most common Git commands used in this project.
## 1. Setup & ConfigurationSet your identity for all repositories on this machine.
```bash
git config --global user.name "Your Name"
git config --global user.email "your-email@example.com"
git config --list  # Verify settings

2. Starting a Repository

git init                  # Initialize a new local repo
git remote add origin <URL> # Link to a GitHub repo
git remote set-url origin <URL> # Change an existing remote URL

3. The Daily Workflow (Add, Commit, Push)

git status                # See what has changed
git add .                 # Stage all changes
git commit -m "message"   # Commit changes locally
git push -u origin main   # Push to GitHub (sets default branch)
git pull origin main      # Get latest changes from GitHub

4. Fixing Mistakes

| Situation | Command |
|---|---|
| Undo last commit (keep files) | git reset --soft HEAD~1 |
| Undo last commit (delete changes) | git reset --hard HEAD~1 |
| Change last commit message | git commit --amend -m "New message" |
| Change last commit author | git commit --amend --author="Name <email@ext.com>" --no-edit |
| Fix "Remote origin exists" | git remote set-url origin <URL> |

5. Branching

git branch -M main        # Rename current branch to main
git checkout -b <name>    # Create and switch to a new branch
git merge <name>          # Merge a branch into the current one
git branch -d <name>      # Delete a branch

6. Logs & History

git log --oneline         # Brief history
git log --graph --all     # Visual branch history


### Pro Tip:
To make this look professional on GitHub, you can add a **status badge** or a **license** section at the bottom. 

Would you like me to show you how to add a **Table of Contents** that automatically links to these sections?


