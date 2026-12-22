# Engineering Projects

## Arduino code for Traffic Lights PCB sequences

### Reflection: GitHub Permission Denied (403 Error)

**What happened:**

When I tried to push my `Arduino-CurrentAffairs` project to GitHub, I received a `403 Permission denied` error saying access was denied to `IrishBird`. Even though I had started setting up an SSH key, my repository was still configured to connect over HTTPS instead of SSH. Because of this, my Mac automatically used the cached credentials for the `IrishBird` account, which does not have permission to push to the `edwardmiao-latin` repository.

**What I learned:**

* **Remote URLs matter:** Setting up an SSH key doesn't automatically switch a repository to use it. Checking `git remote -v` shows whether a project is using HTTPS (`https://...`) or SSH (`git@github.com:...`).
* **Authentication vs. Authorization:** Git can remember old or different login credentials on a computer, so pushing with the wrong account will be blocked even when you have the right repository link.
* **Checking the right folder:** Running Git commands only works inside a folder that actually contains a `.git` repository (either cloned or initialized with `git init`).

**How I fixed it / Next steps:**

To prevent this error in the future, I need to make sure my remote URL is switched to SSH using `git remote set-url origin git@github.com:edwardmiao-latin/Arduino-CurrentAffairs.git`, confirm that my SSH key is added to the correct GitHub account with `ssh -T git@github.com`, and always verify my remote URL before troubleshooting push errors.

## Plane & Simple

**What happened**