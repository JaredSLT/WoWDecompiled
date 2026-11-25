
undefined4 __fastcall CM2Shared_FillVtx(int param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint local_14;
  uint local_c;
  int local_8;
  
  if (*(int *)(param_1 + 0x148) == 0) {
    uVar2 = thunk_CGxDevice_CreatePool(**(int **)(param_1 + 0x138) * *(int *)(param_1 + 0x15c) * 0x30,0,
                         s_CM2Shared_vtx_00873358);
    *(undefined4 *)(param_1 + 0x148) = uVar2;
    iVar3 = thunk_CGxDevice_CreateBuf(**(int **)(param_1 + 0x138) * *(int *)(param_1 + 0x15c),0);
    *(int *)(param_1 + 0x14c) = iVar3;
    if ((*(int *)(param_1 + 0x148) == 0) || (iVar3 == 0)) {
      return 0;
    }
  }
  iVar3 = CM2Shared_BothBytes1c1d();
  if (iVar3 == 0) {
    iVar3 = CGxDevice_CallVfuncA8();
    if (iVar3 == 0) {
      return 0;
    }
    local_14 = 0;
    if (*(int *)(param_1 + 0x15c) != 0) {
      do {
        iVar4 = *(int *)(param_1 + 0x138);
        local_c = 0;
        if (*(int *)(iVar4 + 0x18) != 0) {
          local_8 = 0;
          do {
            uVar1 = *(ushort *)(*(int *)(iVar4 + 0x1c) + 0xc + local_8);
            iVar4 = *(int *)(iVar4 + 0x1c) + local_8;
            uVar7 = (uint)*(ushort *)(iVar4 + 4);
            uVar5 = *(ushort *)(iVar4 + 6) + uVar7;
            if (uVar7 < uVar5) {
              puVar6 = (undefined4 *)(uVar7 * 0x30 + iVar3);
              do {
                puVar8 = (undefined4 *)
                         ((uint)*(ushort *)(*(int *)(*(int *)(param_1 + 0x138) + 4) + uVar7 * 2) *
                          0x30 + *(int *)(*(int *)(param_1 + 0x130) + 0x48));
                puVar9 = puVar6;
                for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar9 = *puVar8;
                  puVar8 = puVar8 + 1;
                  puVar9 = puVar9 + 1;
                }
                puVar6[4] = *(int *)(*(int *)(*(int *)(param_1 + 0x138) + 0x14) + uVar7 * 4) +
                            uVar1 * local_14 * 0x1010101;
                uVar7 = uVar7 + 1;
                puVar6 = puVar6 + 0xc;
              } while (uVar7 < uVar5);
            }
            local_8 = local_8 + 0x20;
            iVar4 = *(int *)(param_1 + 0x138);
            local_c = local_c + 1;
          } while (local_c < *(uint *)(iVar4 + 0x18));
        }
        iVar3 = iVar3 + **(int **)(param_1 + 0x138) * 0x30;
        local_14 = local_14 + 1;
      } while (local_14 < *(uint *)(param_1 + 0x15c));
    }
    CGxDevice_VtableAcThenSetByte1c();
  }
  CGxDevice_LoadDeclRow10();
  return 1;
}

