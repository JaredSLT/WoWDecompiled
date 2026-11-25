
void __thiscall Interlocked_Store_Plus40_Only(int param_1,undefined4 param_2)

{
  uint *Destination;
  uint uVar1;
  uint Comperand;
  
  Destination = (uint *)(param_1 + 0x38);
  do {
    Comperand = *Destination & 0xfffffffe;
    uVar1 = InterlockedCompareExchange((LONG *)Destination,Comperand | 1,Comperand);
  } while (uVar1 != Comperand);
  *Destination = *Destination + 1;
  *(undefined4 *)(param_1 + 0x40) = param_2;
  return;
}

