
void __fastcall GxMatrixRecord_PushCopySlot(uint *param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = *param_1 + 1;
  *param_1 = uVar3;
  if (2 < uVar3) {
    uVar3 = 3;
  }
  *param_1 = uVar3;
  puVar1 = param_1 + uVar3 * 0x10 + -0xe;
  iVar2 = (int)param_1 + ((uVar3 * 0x40 + 8) - (int)puVar1);
  iVar4 = 8;
  do {
    *(uint *)(iVar2 + (int)puVar1) = *puVar1;
    *(uint *)(iVar2 + 4 + (int)puVar1) = puVar1[1];
    puVar1 = puVar1 + 2;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[*param_1 + 0x42] = param_1[*param_1 + 0x41];
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

