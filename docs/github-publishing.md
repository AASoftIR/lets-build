# GitHub publishing guide

## Create the repo locally

```bash
git init
git add .
git commit -m "Initial maker AI starter lab"
```

## Create it on GitHub using GitHub CLI

Install GitHub CLI, then:

```bash
gh auth login
gh repo create maker-ai-starter --public --source=. --remote=origin --push
```

## Good project README template

Every project folder should include:

```markdown
# Project name

## Problem
What problem does this solve?

## Demo
Add photo/video link.

## Parts
- Board
- Sensors
- Actuators
- Power

## Wiring
Explain pin connections.

## Build steps
1. Step one
2. Step two
3. Step three

## Code
Explain what the code does.

## Test checklist
- [ ] Power is safe
- [ ] Serial output works
- [ ] Button/sensor works
- [ ] Enclosure is stable

## Next version
What will you improve?
```
