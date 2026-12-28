---
name: publish-pta-solution
description: Update the PTA-work solution index and publish a new C practice solution to GitHub. Use when adding a dated PTA solution and the user asks to update the README or push the work.
---

# Publish a PTA solution

Use this workflow for a new dated C solution in `PTA-work/`.

1. Inspect the new source, `PTA-work/readme.md`, and `git status --short --branch`. Identify the problem behavior from the source; do not guess details from its filename alone.
2. Update `PTA-work/readme.md` consistently:
   - Add the filename to the directory listing in date order.
   - Add one dated row to the problem index, summarizing the behavior and key concepts.
   - Add the date and short topic to the update history.
   - Add a pitfall only when the source or user-provided problem statement supports one.
3. Build the new source with the repository's available C compiler using C11 and warnings enabled. Run focused input/output checks for the main behavior and important boundaries when feasible. Do not modify the solution to address unrelated issues.
4. Review `git diff` and `git status`. Stage only the new solution and directly related documentation/skill files by explicit path. Do not stage unrelated or pre-existing changes, and do not overwrite them. If unrelated staged changes exist or the intended files cannot be isolated, stop and ask the user.
5. Commit and push only when the user explicitly requested publishing or pushing. Use a descriptive commit message, push the current branch to its configured remote, and never force-push. If commit or push fails, report the exact failure rather than claiming success.
6. Verify the resulting commit and push status, then summarize the changed files and checks.
