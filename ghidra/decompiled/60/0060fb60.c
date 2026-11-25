
void __thiscall Unit_C_EndInteraction(int *param_1,char param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  float10 fVar4;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  cVar1 = Unit_IsLocalPlayerNotStateC();
  if (cVar1 != '\0') {
    if (DAT_00c4d888 == 3) {
      FrameScript_SignalEvent();
    }
    uVar2 = thunk_ServerLink_TruncTickOrTsc();
    if (param_2 != '\0') {
      piVar3 = (int *)TheTypedLookup(DAT_00c4d980,DAT_00c4d984,0x2eec);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x14))(local_10);
        (**(code **)(*param_1 + 0x14))(local_1c);
        fVar4 = (float10)Facing_Atan2FromPoints();
        Unit_C_HoldInteractFacing(uVar2,(float)fVar4);
      }
    }
    if (param_3 != '\0') {
      if ((&DAT_00860a58)[DAT_00c4d888 * 0xc] != '\0') {
        Unit_C_ClearInput100000Move(uVar2);
      }
      Unit_C_ClearFacingHold(uVar2);
      Unit_C_ClearInputSwim(uVar2);
    }
    DAT_00c4d980 = 0;
    DAT_00c4d984 = 0;
    DAT_00c4da48 = 0;
    DAT_00c4d888 = 0xc;
  }
  return;
}

