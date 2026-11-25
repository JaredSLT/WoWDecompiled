
undefined4 __thiscall
CSimpleTop_ArmResizeAnchor(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  
  iVar1 = CLayoutFrame_ResizeToCopiedPoint(param_1,0,0,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  thunk_CSimpleTop_OccludeStrataAndRaise();
  CSimpleFrame_SetFlagMaskB4(0x1000,1);
  *(undefined4 *)(param_1 + 0xd00) = param_3;
  *(undefined4 *)(param_1 + 0xcfc) = param_2;
  *(undefined4 *)(param_1 + 0xd0c) = param_5;
  *(undefined4 *)(param_1 + 0xd04) = param_6;
  *(undefined4 *)(param_1 + 0xd08) = param_4;
  return 1;
}

