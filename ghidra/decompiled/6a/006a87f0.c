
void __thiscall Collide_ApplyRecord10BitsToFlags(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = Collide_RecordIfEnabled(*(undefined4 *)(param_2 + 0x7c),0);
  uVar1 = *(uint *)(iVar2 + 0x10);
  if ((uVar1 & 8) != 0) {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 4;
    return;
  }
  *(uint *)(param_1 + 0x90) = *(uint *)(param_1 + 0x90) | 1;
  if ((uVar1 & 0x40) != 0) {
    *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 4;
    return;
  }
  *(byte *)(param_1 + 0xc) = *(byte *)(param_1 + 0xc) | 2;
  return;
}

