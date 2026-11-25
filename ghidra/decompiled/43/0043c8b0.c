
void __thiscall CopyPairUnderSeqlock38(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(param_1 + 0x38);
  do {
    do {
    } while ((uVar1 & 1) != 0);
    *param_2 = *(undefined4 *)(param_1 + 0x3c);
    *param_3 = *(undefined4 *)(param_1 + 0x40);
    bVar2 = uVar1 != *(uint *)(param_1 + 0x38);
    uVar1 = *(uint *)(param_1 + 0x38);
  } while (bVar2);
  return;
}

