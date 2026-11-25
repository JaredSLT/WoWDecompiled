
void __thiscall Interlocked_Store_Plus3c_And_Plus40(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint *Destination;
  uint uVar1;
  uint Comperand;
  
  Destination = (uint *)(param_1 + 0x38);
  do {
    Comperand = *Destination & 0xfffffffe;
    uVar1 = InterlockedCompareExchange((LONG *)Destination,Comperand | 1,Comperand);
  } while (uVar1 != Comperand);
  *(undefined4 *)(param_1 + 0x3c) = param_2;
  *(undefined4 *)(param_1 + 0x40) = param_3;
  *Destination = *Destination + 1;
  return;
}

