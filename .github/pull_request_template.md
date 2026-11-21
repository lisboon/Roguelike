## Description
<!-- What was done and why. Link the related issue: Closes #123 -->

## Changes
<!-- This section will be used to generate release notes. Keep it concise. -->
<!-- Suggested format:
  [FEAT] Added dash ability that teleports the player to the projectile impact point
  [FIX] Corrected explosive barrel applying damage twice on overlapping hits
  [REFACTOR] Extracted interaction trace into UPRInteractionComponent
-->

## How to Test / Points to Consider
<!-- This helps the reviewer know where to focus. -->
1. Simple step-by-step instructions for testing (e.g., Open `Lvl_ThirdPerson`, press Play and hold W: the character moves forward).
2. Indicate whether a full rebuild with the editor closed is required (header or class layout changes), or whether config/assets were changed (`Config/*.ini`, input mappings, Blueprint defaults).

## Checklist
- [ ] The code compiles without any new errors or warnings (`RoguelikeEditor`, Development Editor, Win64).
- [ ] I tested the change in PIE (Play In Editor).
- [ ] I performed a self-review of my own code.
- [ ] No leftover debug code (`UE_LOG`/`DrawDebug*` spam, `GEngine->AddOnScreenDebugMessage`, commented blocks) remains.
- [ ] Module dependencies in `Roguelike.Build.cs` (if any) have been updated, in `Private` unless a public header needs them.
- [ ] Headers use forward declarations; includes live in the `.cpp`. No unused `Tick` enabled.
