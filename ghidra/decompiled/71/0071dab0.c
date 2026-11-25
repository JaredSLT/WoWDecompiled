
undefined4 __fastcall CM2Shared_FillIdx(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_1c;
  uint local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x140) == 0) {
    uVar2 = thunk_CGxDevice_CreatePool(*(int *)(*(int *)(param_1 + 0x138) + 8) * *(int *)(param_1 + 0x15c) * 2,0,
                         s_CM2Shared_idx_00873348);
    *(undefined4 *)(param_1 + 0x140) = uVar2;
    iVar3 = thunk_CGxDevice_CreateBuf(*(int *)(*(int *)(param_1 + 0x138) + 8) * *(int *)(param_1 + 0x15c),0);
    *(int *)(param_1 + 0x144) = iVar3;
    if ((*(int *)(param_1 + 0x140) == 0) || (iVar3 == 0)) {
      return 0;
    }
  }
  iVar3 = CM2Shared_BothBytes1c1d();
  if (iVar3 == 0) {
    iVar3 = CGxDevice_CallVfuncA8();
    if (iVar3 == 0) {
      return 0;
    }
    iVar5 = *(int *)(param_1 + 0x138);
    local_14 = 0;
    local_18 = 0;
    if (*(int *)(iVar5 + 0x18) != 0) {
      local_1c = 0;
      local_c = iVar3;
      do {
        uVar1 = *(ushort *)(*(int *)(iVar5 + 0x1c) + 8 + local_1c);
        iVar5 = *(int *)(param_1 + 0x158) + local_1c;
        if (*(int *)(param_1 + 0x150) == 0) {
          local_8 = -(uint)*(ushort *)(iVar5 + 4);
        }
        else {
          local_8 = 0;
        }
        local_10 = 0;
        if (*(int *)(param_1 + 0x15c) != 0) {
          uVar6 = (uint)*(ushort *)(iVar5 + 10);
          do {
            uVar4 = 0;
            if (uVar6 != 0) {
              iVar7 = (uint)uVar1 * 2;
              do {
                *(short *)(local_c + uVar4 * 2) =
                     *(short *)(*(int *)(*(int *)(param_1 + 0x138) + 0xc) + iVar7) + (short)local_8;
                uVar4 = uVar4 + 1;
                iVar7 = iVar7 + 2;
                iVar3 = local_c;
              } while (uVar4 < *(ushort *)(iVar5 + 10));
            }
            uVar6 = (uint)*(ushort *)(iVar5 + 10);
            iVar3 = iVar3 + uVar6 * 2;
            if (*(int *)(param_1 + 0x150) == 0) {
              uVar4 = (uint)*(ushort *)(iVar5 + 6);
            }
            else {
              uVar4 = **(uint **)(param_1 + 0x138);
            }
            local_8 = local_8 + uVar4;
            local_10 = local_10 + 1;
            local_c = iVar3;
          } while (local_10 < *(uint *)(param_1 + 0x15c));
        }
        *(short *)(iVar5 + 8) = (short)local_14;
        local_14 = local_14 + (uint)*(ushort *)(iVar5 + 10) * *(int *)(param_1 + 0x15c);
        iVar5 = *(int *)(param_1 + 0x138);
        local_18 = local_18 + 1;
        local_1c = local_1c + 0x20;
      } while (local_18 < *(uint *)(iVar5 + 0x18));
    }
    CGxDevice_VtableAcThenSetByte1c();
  }
  thunk_CGxDevice_StorePtr27ecIfDirty();
  return 1;
}

