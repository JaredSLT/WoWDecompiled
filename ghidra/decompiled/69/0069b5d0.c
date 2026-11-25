
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall MapCellNibble_OrListCa7da4(float *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  
  cVar5 = ListCa7da4_TransformD4_Flag2000();
  if (cVar5 != '\0') {
    return 1;
  }
  uVar1 = (uint)ROUND(-(param_1[1] - _DAT_007ffab4) * _DAT_0081073c - _DAT_0086a750);
  uVar2 = (uint)ROUND(-(*param_1 - _DAT_007ffab4) * _DAT_0081073c - _DAT_0086a750);
  if (((&DAT_00c96318)[((int)uVar2 >> 7 & 0x3fU) * 0x40 + ((int)uVar1 >> 7 & 0x3fU)] != 0) &&
     (iVar4 = *(int *)((&DAT_00c96318)[((int)uVar2 >> 7 & 0x3fU) * 0x40 + ((int)uVar1 >> 7 & 0x3fU)]
                       + 0x278 + (((int)uVar2 >> 3 & 0xfU) * 0x10 + ((int)uVar1 >> 3 & 0xfU)) * 4),
     iVar4 != 0)) {
    uVar6 = 0;
    piVar7 = (int *)(iVar4 + 0x118);
    do {
      if (*piVar7 != 0) {
        bVar3 = *(byte *)(*(int *)(*piVar7 + 0x10) + (uVar2 & 7) * 8 + (uVar1 & 7));
        if ((bVar3 & 0xf) != 0xf) {
          *param_2 = (uint)((bVar3 & 0x40) != 0);
          return 1;
        }
      }
      uVar6 = uVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (uVar6 < 4);
  }
  return 0;
}

