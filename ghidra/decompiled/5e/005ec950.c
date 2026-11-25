
void __thiscall Player_FacingStepThenThrottleChat(int param_1,undefined4 param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
  
  Player_C_StepFacing(param_2);
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  lVar3 = **(longlong **)(param_1 + 8);
  lVar2 = TheActivePlayerGetter();
  if (((lVar2 == lVar3) && (lVar3 = Guid_ReadQword(), lVar3 != 0)) && (-1 < iVar1 - DAT_00c4c270)) {
    if (DAT_00c4d758 == 1) {
      uVar4 = 0xd8;
    }
    else {
      if (DAT_00c4d758 != 2) {
        return;
      }
      uVar4 = 0xd7;
    }
    DAT_00c4c270 = iVar1 + 4000;
    Player_C_FormatIndexedMessage(uVar4);
  }
  return;
}

