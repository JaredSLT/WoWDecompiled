
void __thiscall CSimpleFrame_DisableInputBit(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 1 << ((byte)param_2 & 0x1f);
  if ((uVar1 & *(uint *)(param_1 + 0xcc)) != 0) {
    if (*(int *)(param_1 + 0xd4) != 0) {
      CSimpleTop_RemovePriorityFrame(param_1,param_2,0);
    }
    *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) & ~uVar1;
  }
  return;
}

