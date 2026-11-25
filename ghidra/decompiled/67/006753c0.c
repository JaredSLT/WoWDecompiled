
void CGxDevice_FillStride6TriAt2400c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint local_c;
  undefined4 local_8;
  
  puVar2 = (undefined4 *)CGxDevice_CallVfuncA8();
  local_c = 0;
  if (*(int *)(param_1 + 0x2400c) != 0) {
    puVar5 = (undefined4 *)(param_1 + 0x20);
    do {
      uVar4 = 0;
      do {
        *puVar2 = puVar5[-5];
        puVar2[1] = puVar5[-4];
        puVar2[2] = puVar5[-3];
        puVar2[3] = uVar4 << 0x18;
        iVar3 = thunk_CGxDevice_ReturnPtr23c();
        if (*(int *)(iVar3 + 0x1c) == 1) {
          local_8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)puVar2 + 0xf),
                                               *(undefined1 *)(puVar2 + 3)),
                                      *(undefined1 *)((int)puVar2 + 0xd)),
                             *(undefined1 *)((int)puVar2 + 0xe));
          puVar2[3] = local_8;
        }
        uVar4 = uVar4 + 1;
        uVar1 = *puVar5;
        puVar2[4] = puVar5[-1];
        puVar2[5] = uVar1;
        puVar2 = puVar2 + 6;
      } while (uVar4 < 3);
      local_c = local_c + 1;
      puVar5 = puVar5 + 6;
    } while (local_c < *(uint *)(param_1 + 0x2400c));
  }
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

