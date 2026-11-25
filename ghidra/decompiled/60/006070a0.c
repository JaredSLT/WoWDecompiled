
uint __thiscall Unit_C_RelationMaskBit(int *param_1,uint param_2)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  
  iVar3 = (**(code **)(*param_1 + 0x58))();
  if (((iVar3 != 0) && (param_1[0x398] == 0)) && (param_1[0x399] == 0)) {
    cVar2 = Unit_C_IsActivePlayer();
    if (cVar2 != '\0') {
      return param_2 & 1;
    }
    piVar1 = (int *)param_1[2];
    if ((DAT_00b4e2d8 == *piVar1) && (DAT_00b4e2dc == piVar1[1])) {
      return 1;
    }
    if ((*(byte *)(param_1[0x44] + 0x213) & 3) == 0) {
      if (((uint)piVar1[2] >> 4 & 1) != 0) {
        return param_2 >> 2 & 1;
      }
      return param_2 >> 1 & 1;
    }
  }
  return 0;
}

