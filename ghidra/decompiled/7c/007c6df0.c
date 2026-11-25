
void __thiscall MoveBasis_Copy10OrientByFlags_3(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if ((uVar1 & 0x200000) != 0) {
    if (param_2 != 0) {
      *(uint *)(param_1 + 0x40) = uVar1 & 0xffffff7f | 0x40;
      MoveBasis_Copy10OrientByFlags(0);
      return;
    }
    *(uint *)(param_1 + 0x40) = uVar1 & 0xffffffbf | 0x80;
    MoveBasis_Copy10OrientByFlags(0);
  }
  return;
}

