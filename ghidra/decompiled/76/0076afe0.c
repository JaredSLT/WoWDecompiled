
void __thiscall CSimpleFrame_RemovePriorityInputs(int param_1,undefined4 param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if ((*(uint *)(param_1 + 0xcc) & 1 << ((byte)uVar1 & 0x1f)) != 0) {
      CSimpleTop_RemovePriorityFrame(param_1,uVar1,param_2);
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 4);
  return;
}

