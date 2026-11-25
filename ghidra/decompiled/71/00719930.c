
undefined4 __fastcall CM2_FillIndexBufUnlessShared(int param_1)

{
  uint *puVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint local_20;
  undefined4 *local_1c;
  int local_14;
  
  iVar4 = CM2Shared_BothBytes1c1d();
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)CGxDevice_CallVfuncA8();
    if (puVar5 == (undefined4 *)0x0) {
      return 0;
    }
    uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 4);
    iVar4 = *(int *)(*(int *)(param_1 + 0x30) + 0x138);
    local_20 = 0;
    if (*(int *)(param_1 + 0x3f8) != 0) {
      local_14 = 0;
      local_1c = puVar5;
      do {
        puVar1 = (uint *)(*(int *)(param_1 + 0x3fc) +
                         *(int *)(local_14 + *(int *)(param_1 + 0x3f4)) * 8);
        uVar11 = *puVar1;
        sVar6 = 0;
        if (uVar11 <= puVar1[1]) {
          iVar7 = uVar11 * 0x18;
          do {
            uVar9 = (uint)*(ushort *)(iVar7 + 4 + *(int *)(iVar4 + 0x24));
            if (*(int *)(*(int *)(param_1 + 0x98) + uVar9 * 4) != 0) {
              iVar10 = uVar9 * 0x20 + *(int *)(iVar4 + 0x1c);
              if ((uVar3 & 8) == 0) {
                uVar9 = 0;
                local_1c = puVar5;
                if (*(short *)(iVar10 + 10) != 0) {
                  do {
                    *(short *)((int)puVar5 + uVar9 * 2) =
                         (*(short *)(*(int *)(iVar4 + 0xc) + (*(ushort *)(iVar10 + 8) + uVar9) * 2)
                         - *(short *)(iVar10 + 4)) + sVar6;
                    uVar9 = uVar9 + 1;
                  } while (uVar9 < *(ushort *)(iVar10 + 10));
                }
              }
              else {
                uVar2 = *(ushort *)(iVar10 + 10);
                puVar12 = (undefined4 *)(*(int *)(iVar4 + 0xc) + (uint)*(ushort *)(iVar10 + 8) * 2);
                for (uVar9 = (uint)(uVar2 >> 1); uVar9 != 0; uVar9 = uVar9 - 1) {
                  *puVar5 = *puVar12;
                  puVar12 = puVar12 + 1;
                  puVar5 = puVar5 + 1;
                }
                for (iVar8 = (uVar2 & 1) << 1; iVar8 != 0; iVar8 = iVar8 + -1) {
                  *(undefined1 *)puVar5 = *(undefined1 *)puVar12;
                  puVar12 = (undefined4 *)((int)puVar12 + 1);
                  puVar5 = (undefined4 *)((int)puVar5 + 1);
                }
              }
              puVar5 = (undefined4 *)((int)local_1c + (uint)*(ushort *)(iVar10 + 10) * 2);
              sVar6 = sVar6 + *(short *)(iVar10 + 6);
              local_1c = puVar5;
            }
            iVar7 = iVar7 + 0x18;
            uVar11 = uVar11 + 1;
          } while (uVar11 <= puVar1[1]);
        }
        local_14 = local_14 + 0x20;
        local_20 = local_20 + 1;
      } while (local_20 < *(uint *)(param_1 + 0x3f8));
    }
    CGxDevice_VtableAcThenSetByte1c();
  }
  thunk_CGxDevice_StorePtr27ecIfDirty();
  return 1;
}

