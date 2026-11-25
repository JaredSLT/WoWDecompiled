
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall GameUI_QuerySpiritHealer(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 local_1c [12];
  undefined1 local_10 [12];
  
  piVar2 = (int *)TheTypedLookup(param_2,param_3,0x1725);
  if ((piVar2 != (int *)0x0) && ((*(uint *)(piVar2[0x44] + 0x234) >> 6 & 1) != 0)) {
    cVar1 = Unit_C_Return1IfReactionGe4(param_1);
    if (cVar1 != '\0') {
      pfVar3 = (float *)(**(code **)(*param_1 + 0x14))(local_10);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x14))(local_1c);
      if ((pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
          (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
          (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]) <= _DAT_008044d0 * _DAT_008044d0) {
        Player_C_SendAreaSpiritQuery(*(undefined4 *)piVar2[2],((undefined4 *)piVar2[2])[1]);
      }
    }
  }
  return 1;
}

