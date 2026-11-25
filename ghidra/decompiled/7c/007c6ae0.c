
undefined4 __thiscall Movement_SetForwardOrBackFlag(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x40);
  uVar2 = uVar1 & 0xfff97fff;
  uVar3 = 0;
  *(uint *)(param_1 + 0x40) = uVar2;
  if ((uVar1 & 0x2000) != 0) {
    if ((uVar1 & 0xf) != 0) {
      if (param_2 == 0) {
        if ((uVar1 & 2) == 0) {
          *(uint *)(param_1 + 0x40) = uVar2 | 0x40000;
        }
      }
      else if ((uVar1 & 1) == 0) {
        *(uint *)(param_1 + 0x40) = uVar2 | 0x20000;
        return 0;
      }
      return 0;
    }
    uVar3 = 1;
  }
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfff97ffe | 2;
  }
  else {
    uVar1 = uVar1 & 0xfff97ffd | 1;
  }
  *(uint *)(param_1 + 0x40) = uVar1;
  MoveBasis_Copy10OrientByFlags(uVar3);
  Movement_StoreSelectedSpeed84(uVar3);
  return 1;
}

