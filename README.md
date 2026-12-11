# Practical Fuzzing · what I learned at c0c0n 2026

Open dist/index.html after extracting the ZIP. Keep the complete dist folder together so the chapter pages and local illustrations remain available. No server or installation is needed to read the notes.

The site is a chapter-based explanation of what the attendee learned, for sharing with colleagues. Each chapter introduces its scope and ends with a main takeaway. Workshop agendas, timed facilitator sessions, prerequisites and housekeeping have been removed. All 22 technical examples and their walkthroughs remain available, alongside code, diagrams, references and additional explanations.

The technical material is adapted from the supplied workshop guide by Hardik Shah with user-confirmed author permission. Original courseware copyright © 2026 Hardik Shah. The trainer's historical vulnerability examples remain attributed to the source material.

Commands referring to ~/fuzzing_training describe the workshop Linux environment. This website does not include that VM, original target repositories, firmware images or access credentials. The independent FZ parser is bundled separately for revisiting the input-boundary examples. Its intentionally faulty configuration is only for a disposable local lab.

Notes and reading state use browser-local storage. External references require a network connection. Print notes opens the complete reading copy, including walkthroughs.

## Hosting on GitHub Pages

The complete static website is in `dist/`. The GitHub Actions workflow publishes this folder directly; there is no build step and no local runner is required.

1. Create an empty GitHub repository named `practical-fuzzing`.
2. Push this checkout, including `.github/workflows/pages.yml`, to GitHub. Keep the existing `master` branch or use `main`, and make that branch the repository default.
3. In the GitHub repository, open **Settings > Pages** and choose **GitHub Actions** as the source.
4. Open **Actions > Deploy Practical Fuzzing to GitHub Pages**. If the initial run occurred before Pages was enabled, rerun it or use **Run workflow** on the default branch.
5. After the deployment succeeds, use the URL shown by the deployment or **Settings > Pages**. For an ordinary project repository this is typically `https://<username>.github.io/practical-fuzzing/`.

The workflow deploys pushes to the default branch when it is named `master` or `main`. To use another branch name, update the workflow's push branch list. Future edits under `dist/` deploy automatically after pushing.

GitHub Free supports Pages from public repositories. Private repository support depends on your plan, and a private repository does not by itself make the website private. Confirm your intended audience before enabling publication.

The website uses relative links for project subpaths. Notes and reading progress remain in each visitor's browser. The existing ChatGPT-hosted deployment is separate.

To add GitHub without replacing the existing GitLab remote:

```powershell
git remote add github https://github.com/<username>/practical-fuzzing.git
git add .
git commit -m "Configure GitHub Pages deployment"
git push -u github master
```

Replace `<username>` with your GitHub account. Use `main` in the push command if that is your local branch.

Documentation: https://docs.github.com/en/pages/getting-started-with-github-pages/using-custom-workflows-with-github-pages
