# PoFVPlus Project Summary - Final Report

## Project Goal
The objective was to implement Touhou 19 style controls (Z=Autofire, X=Charge/Focus, C=Bomb) for Touhou 9: Phantasmagoria of Flower View.

## Current Status
The project is being put on hold. While the hook locations were accurately identified and the DLL remapping logic was implemented, persistent stability issues arose during startup and gameplay.

### Technical Findings
1.  **Hook Locations Identified**: 
    - **Player 1**: `Rx2baed` (RVA Rx42baed)
    - **Player 2**: `Rx2bfcd` (RVA Rx42bfcd)
    - These hooks are perfectly aligned with the start of the game's input routines (`xor esi, esi`).
2.  **Instruction Alignment**: The game requires 7-byte aligned hooks (`33 F6 3D 1E 00 07 80`) to prevent instruction corruption.
3.  **Keyboard Buffer Locations**:
    - **Player 1**: `ebp-104h`
    - **Player 2**: `ebp-100h`
    - There is a slight discrepancy in how local variables are stored between the two routines.
4.  **Stability Challenges**:
    - **Instruction Chopping**: Previous 2-5 byte hooks caused illegal instruction crashes.
    - **Boot Crashes**: Suspected interference with game initialization sequences or third-party patches like Vpatch.

## Last Known Working State
The patch has been restored to a **blank state** in the THCrap repository. The game should launch normally with original controls.

## Future Recommendations
- Investigate the specific initialization phase where the DLL is loaded to ensure no invalid pointer access occurs before the game window is fully created.
- Consider a "Late Hook" strategy that only applies the binhacks after the title screen has loaded.
