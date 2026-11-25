
void __fastcall ChatFrame_QueuePendingTextEmote(int *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(0x20,s___AUPENDINGTEXTEMOTE___00844820,0xfffffffe,8);
  if (piVar2 == (int *)0x0) {
    piVar5 = (int *)0x0;
    piVar2 = (int *)&DAT_00b4fe10;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[5] = 0;
    piVar5 = piVar2;
  }
  iVar3 = *piVar2;
  if (iVar3 != 0) {
    uVar1 = piVar2[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar4 = (int *)((int)piVar2 + (uVar1 - *(int *)(iVar3 + 4)));
    }
    else {
      piVar4 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar4 = iVar3;
    *(int *)(*piVar2 + 4) = piVar2[1];
    *piVar2 = 0;
    piVar2[1] = 0;
  }
  *piVar2 = (int)DAT_00b4fe10;
  piVar2[1] = *(int *)((int)DAT_00b4fe10 + 4);
  *(int **)((int)DAT_00b4fe10 + 4) = piVar5;
  DAT_00b4fe10 = piVar2;
  piVar5[2] = *param_1;
  piVar5[3] = param_1[1];
  piVar5[4] = param_2;
  iVar3 = SStr_Dup(param_3,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x96c);
  piVar5[5] = iVar3;
  piVar5[6] = param_4;
  piVar5[7] = param_5;
  return;
}

