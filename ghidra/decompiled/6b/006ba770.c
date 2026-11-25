
void __fastcall GxMesh_UploadInterleavedPosColorUv(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_c;
  undefined4 *local_8;
  
  if ((*(byte *)(param_1 + 0x10) & 0x48) == 0) {
    puVar1 = (undefined4 *)CGxDevice_CallVfuncA8();
    local_c = *(undefined4 **)(param_1 + 0xd0);
    local_8 = *(undefined4 **)(param_1 + 0xd4);
    uVar4 = 0;
    if (*(int *)(param_1 + 0x130) != 0) {
      do {
        *puVar1 = *local_c;
        puVar1[1] = local_c[1];
        puVar1[2] = local_c[2];
        puVar1[3] = *local_8;
        puVar1[4] = local_8[1];
        puVar1[5] = local_8[2];
        puVar5 = (undefined4 *)(*(int *)(param_1 + 0xf4) + uVar4 * 4);
        iVar2 = thunk_CGxDevice_ReturnPtr23c();
        if (*(int *)(iVar2 + 0x1c) == 1) {
          uVar3 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)puVar5 + 3),*(undefined1 *)puVar5)
                                    ,*(undefined1 *)((int)puVar5 + 1)),
                           *(undefined1 *)((int)puVar5 + 2));
        }
        else {
          uVar3 = *puVar5;
        }
        puVar1[6] = uVar3;
        iVar2 = *(int *)(param_1 + 0xd8);
        puVar1[7] = *(undefined4 *)(iVar2 + uVar4 * 8);
        puVar1[8] = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        local_c = local_c + 3;
        local_8 = local_8 + 3;
        uVar4 = uVar4 + 1;
        puVar1 = puVar1 + 9;
      } while (uVar4 < *(uint *)(param_1 + 0x130));
    }
  }
  else {
    puVar1 = (undefined4 *)CGxDevice_CallVfuncA8();
    local_c = *(undefined4 **)(param_1 + 0xd4);
    local_8 = *(undefined4 **)(param_1 + 0xd0);
    uVar4 = 0;
    if (*(int *)(param_1 + 0x130) != 0) {
      puVar5 = puVar1 + 6;
      do {
        *puVar1 = *local_8;
        puVar1[1] = local_8[1];
        puVar1[2] = local_8[2];
        puVar5[-3] = *local_c;
        puVar5[-2] = local_c[1];
        puVar5[-1] = local_c[2];
        iVar2 = *(int *)(param_1 + 0xd8);
        *puVar5 = *(undefined4 *)(iVar2 + uVar4 * 8);
        puVar5[1] = *(undefined4 *)(iVar2 + 4 + uVar4 * 8);
        local_8 = local_8 + 3;
        local_c = local_c + 3;
        uVar4 = uVar4 + 1;
        puVar1 = puVar1 + 8;
        puVar5 = puVar5 + 8;
      } while (uVar4 < *(uint *)(param_1 + 0x130));
      CGxDevice_VtableAcThenSetByte1c();
      return;
    }
  }
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

