
void __fastcall PartyFrame_ClearMembers(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  do {
    if (*(int *)((int)&DAT_00bc6f48 + uVar4) != 0 || *(int *)((int)&DAT_00bc6f4c + uVar4) != 0) {
      iVar1 = TheTypedLookup(*(int *)((int)&DAT_00bc6f48 + uVar4),
                             *(int *)((int)&DAT_00bc6f4c + uVar4),0x14f);
      if (iVar1 == 0) {
        if (param_1 != 0) {
          GameUI_ClearTarget(*(undefined4 *)((int)&DAT_00bc6f48 + uVar4),
                       *(undefined4 *)((int)&DAT_00bc6f4c + uVar4));
        }
      }
      else {
        piVar3 = *(int **)(iVar1 + 0x110);
        if (*piVar3 == 0 && piVar3[1] == 0) {
          piVar3 = piVar3 + 2;
        }
        if (*piVar3 != 0 || piVar3[1] != 0) {
          piVar3 = *(int **)(iVar1 + 0x110);
          if (*piVar3 == 0 && piVar3[1] == 0) {
            piVar3 = piVar3 + 2;
          }
          iVar2 = TheTypedLookup(*piVar3,piVar3[1],0x152);
          if (iVar2 == 0) {
            if (param_1 != 0) {
              piVar3 = *(int **)(iVar1 + 0x110);
              if (*piVar3 == 0 && piVar3[1] == 0) {
                piVar3 = piVar3 + 2;
              }
              GameUI_ClearTarget(*piVar3,piVar3[1]);
            }
          }
          else {
            Unit_C_ClearC90DropMirrorIfZero(0x20);
          }
        }
        Unit_C_ClearC90DropMirrorIfZero(0x10);
        Unit_NameplateReactionIfE60();
      }
      *(undefined4 *)((int)&DAT_00bc6f48 + uVar4) = 0;
      *(undefined4 *)((int)&DAT_00bc6f4c + uVar4) = 0;
    }
    uVar4 = uVar4 + 8;
  } while (uVar4 < 0x20);
  DAT_00bc75f8 = 0;
  DAT_00bc75fc = 0;
  DAT_0084c150 = 0;
  if (param_1 != 0) {
    FrameScript_SignalEvent();
  }
  return;
}

