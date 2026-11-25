
void CGxDevice_CopyEightAt3000c(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint local_8;
  
  puVar2 = (undefined4 *)CGxDevice_CallVfuncA8();
  local_8 = 0;
  if (*(int *)(param_1 + 0x3000c) != 0) {
    puVar4 = puVar2 + 6;
    puVar3 = (undefined4 *)(param_1 + 0x24);
    do {
      *puVar2 = puVar3[-6];
      puVar2[1] = puVar3[-5];
      puVar2[2] = puVar3[-4];
      puVar4[-3] = puVar3[-3];
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      uVar1 = puVar3[1];
      *puVar4 = *puVar3;
      puVar4[1] = uVar1;
      local_8 = local_8 + 1;
      puVar3 = puVar3 + 8;
      puVar2 = puVar2 + 8;
      puVar4 = puVar4 + 8;
    } while (local_8 < *(uint *)(param_1 + 0x3000c));
  }
  CGxDevice_VtableAcThenSetByte1c();
  return;
}

