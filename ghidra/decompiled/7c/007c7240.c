
undefined4 __thiscall Movement_SetFixedZ800IfArg0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  if (param_2 == 0) {
    uVar2 = uVar1 | 0x800;
  }
  else {
    uVar2 = uVar1 & 0xfffff7ff;
  }
  *(uint *)(param_1 + 0x40) = uVar2;
  if (uVar1 == uVar2) {
    return 0;
  }
  MoveBasis_Copy10OrientByFlags(0);
  return 1;
}

