
void __fastcall CopyTenPairsTo_DAT_00b0622c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (DAT_00b06228 != 0) {
    uVar3 = 0;
    puVar4 = (undefined4 *)(param_1 + 0x34);
    do {
      puVar1 = (undefined4 *)
               (DAT_00b0622c +
               (*(int *)(param_1 + 8) + (uVar3 + *(int *)(param_1 + 4) * 10) * 2) * 8);
      *puVar1 = puVar4[-10];
      uVar2 = *puVar4;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
      puVar1[1] = uVar2;
    } while (uVar3 < 10);
  }
  return;
}

