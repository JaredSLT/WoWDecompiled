
undefined4 __thiscall CGxDevice_LoadDeclSpanOrFail(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  thunk_GxPoolSlot_ResizeStoreDims(*(undefined2 *)((int)param_3 + 6));
  iVar3 = CGxDevice_CallVfuncA8();
  if (iVar3 != 0) {
    if (param_2 == 0) {
      (*DAT_00cf04c8)(iVar3);
    }
    else {
      uVar6 = *(uint *)(*(int *)(param_1 + 0x3fc) + *param_3 * 8);
      iVar2 = *(int *)(*(int *)(param_1 + 0x30) + 0x138);
      iVar1 = *(int *)(param_1 + 0x3fc) + *param_3 * 8;
      if (uVar6 <= *(uint *)(iVar1 + 4)) {
        iVar5 = uVar6 * 0x18;
        param_3 = (int *)iVar3;
        do {
          uVar4 = (uint)*(ushort *)(*(int *)(iVar2 + 0x24) + 4 + iVar5);
          if (*(int *)(*(int *)(param_1 + 0x98) + uVar4 * 4) != 0) {
            iVar3 = *(int *)(iVar2 + 0x1c);
            (*DAT_00cf04c8)(param_3);
            param_3 = (int *)((int)param_3 + (uint)*(ushort *)(uVar4 * 0x20 + iVar3 + 6) * 0x20);
          }
          uVar6 = uVar6 + 1;
          iVar5 = iVar5 + 0x18;
        } while (uVar6 <= *(uint *)(iVar1 + 4));
      }
    }
    CGxDevice_VtableAcThenSetByte1c();
    CGxDevice_LoadDeclRow10();
    return 1;
  }
  return 0;
}

