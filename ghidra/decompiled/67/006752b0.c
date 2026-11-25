
void CGxDevice_FillStride9TriAt3600c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  uint local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_c = (undefined4 *)CGxDevice_CallVfuncA8();
  local_10 = 0;
  if (*(int *)(param_1 + 0x3600c) != 0) {
    puVar5 = (undefined4 *)(param_1 + 0x28);
    do {
      puVar4 = (undefined1 *)((int)local_c + 0x19);
      uVar3 = 0;
      do {
        *local_c = puVar5[-7];
        local_c[1] = puVar5[-6];
        local_c[2] = puVar5[-5];
        *(undefined4 *)(puVar4 + -0xd) = puVar5[-4];
        *(undefined4 *)(puVar4 + -9) = puVar5[-3];
        *(undefined4 *)(puVar4 + -5) = puVar5[-2];
        *(uint *)(puVar4 + -1) = uVar3 << 0x18;
        iVar2 = thunk_CGxDevice_ReturnPtr23c();
        if (*(int *)(iVar2 + 0x1c) == 1) {
          local_8 = CONCAT31(CONCAT21(CONCAT11(puVar4[2],puVar4[-1]),*puVar4),puVar4[1]);
          *(undefined4 *)(puVar4 + -1) = local_8;
        }
        uVar1 = *puVar5;
        uVar3 = uVar3 + 1;
        *(undefined4 *)(puVar4 + 7) = puVar5[1];
        *(undefined4 *)(puVar4 + 3) = uVar1;
        local_c = local_c + 9;
        puVar4 = puVar4 + 0x24;
      } while (uVar3 < 3);
      local_10 = local_10 + 1;
      puVar5 = puVar5 + 9;
    } while (local_10 < *(uint *)(param_1 + 0x3600c));
  }
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

