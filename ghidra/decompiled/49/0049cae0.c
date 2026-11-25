
void __fastcall
ChatFrame_QueuePendingChat(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
            int param_7,int param_8,undefined4 param_9,int param_10,int param_11,undefined4 param_12
            ,int param_13)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)SMem3_AllocThenZeroIfFlag8(200,s___AUPENDINGCHAT___0084436c,0xfffffffe,8);
  if (piVar2 == (int *)0x0) {
    piVar5 = (int *)0x0;
    piVar2 = (int *)&DAT_00b4fdc0;
  }
  else {
    *piVar2 = 0;
    piVar2[1] = 0;
    piVar2[6] = 0;
    piVar2[7] = 0;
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
  *piVar2 = (int)DAT_00b4fdc0;
  piVar2[1] = *(int *)((int)DAT_00b4fdc0 + 4);
  *(int **)((int)DAT_00b4fdc0 + 4) = piVar5;
  DAT_00b4fdc0 = piVar2;
  piVar5[2] = param_1;
  piVar5[4] = param_3;
  piVar5[5] = param_4;
  iVar3 = SStr_Dup(param_2,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x95b);
  piVar5[6] = iVar3;
  if (param_5 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = SStr_Dup(param_5,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x95c);
  }
  piVar5[7] = iVar3;
  piVar5[8] = param_6;
  piVar5[9] = param_7;
  piVar5[10] = param_8;
  SStr_CopyCapped(piVar5 + 0xb,param_9,0x80);
  piVar5[0x2c] = param_10;
  piVar5[0x2d] = param_11;
  SStr_CopyCapped(piVar5 + 0x2e,param_12,5);
  piVar5[0x30] = param_13;
  return;
}

