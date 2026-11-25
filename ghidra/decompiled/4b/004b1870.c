
void __fastcall ChatBubbleFrame_Acquire(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  
  if (((DAT_00b6f06c & 1) == 0) && (uVar3 = DAT_00b6f06c, DAT_00b6f06c != 0)) {
LAB_004b18a6:
    piVar4 = (int *)(uVar3 + 0x314);
  }
  else {
    iVar2 = SMem3_AllocThenZeroIfFlag8(0x358,s_E__build_buildWoW_WoW_Source_Ui__008465f4,0x1bc,0);
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = ChatBubbleFrame_Construct(param_1);
      if (uVar3 != 0) goto LAB_004b18a6;
    }
    piVar4 = (int *)&DAT_00b6f034;
  }
  iVar2 = *piVar4;
  if (iVar2 != 0) {
    uVar1 = piVar4[1];
    if (((uVar1 & 1) == 0) && (uVar1 != 0)) {
      piVar5 = (int *)((int)piVar4 + (uVar1 - *(int *)(iVar2 + 4)));
    }
    else {
      piVar5 = (int *)(uVar1 & 0xfffffffe);
    }
    *piVar5 = iVar2;
    *(int *)(*piVar4 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
  }
  *piVar4 = (int)DAT_00b6f034;
  piVar4[1] = *(int *)((int)DAT_00b6f034 + 4);
  *(uint *)((int)DAT_00b6f034 + 4) = uVar3;
  DAT_00b6f034 = piVar4;
  return;
}

