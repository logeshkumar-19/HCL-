# 1. Generate SSH key
ssh-keygen -t ed25519 -C "rahul@example.com"

# 2. Start SSH agent
eval "$(ssh-agent -s)"

# 3. Add private key
ssh-add ~/.ssh/id_ed25519

# 4. Display public key
cat ~/.ssh/id_ed25519.pub

# 5. Test GitHub SSH connection
ssh -T git@github.com

# 6. Change HTTPS remote to SSH
git remote set-url origin git@github.com:rahul/payroll.git

# 7. Verify remote URL
git remote -v
