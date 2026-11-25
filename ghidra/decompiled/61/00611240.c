
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Unit_C_WriteInteractRangeSq(int param_1,int param_2,undefined4 *param_3,float *param_4)

{
  uint uVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  if (((&DAT_00860a58)[param_2 * 0xc] != '\0') && ((&DAT_00860a61)[param_2 * 0xc] == '\0')) {
    local_8 = param_1;
    switch(param_2) {
    case 3:
      *param_4 = _DAT_00c4d9c4;
      break;
    case 4:
      *param_4 = _DAT_00c4d9b0;
      return 1;
    case 5:
      *param_4 = _DAT_00c4d958;
      return 1;
    case 6:
    case 10:
      iVar3 = TheTypedLookup(*param_3,param_3[1],0x2f41);
      if (iVar3 == 0) {
        *param_4 = 5.0;
      }
      else {
        fVar2 = *(float *)(*(int *)(iVar3 + 0x110) + 0x1f0) +
                *(float *)(*(int *)(param_1 + 0x110) + 0x1f0) + _DAT_0080b058;
        if (fVar2 < _DAT_0080a1e8) {
          fVar2 = _DAT_0080a1e8;
        }
        *param_4 = fVar2;
      }
      if (param_2 == 10) {
        *param_4 = *param_4 - _DAT_0080b058;
        return 1;
      }
      break;
    case 7:
      *param_4 = _DAT_00c4d998 * _DAT_00c4d998;
      return 1;
    default:
      return 0;
    case 9:
      iVar3 = TheTypedLookup(*param_3,param_3[1],0x2f4f);
      if (iVar3 == 0) {
        return 0;
      }
      uVar1 = *(uint *)(*(int *)(iVar3 + 8) + 8);
      if (((uVar1 >> 7 & 1) == 0) && ((uVar1 >> 4 & 1) == 0)) {
        iVar4 = 0;
      }
      else {
        iVar4 = 1;
      }
      if ((&DAT_00b700e4)[iVar4] == 0) {
        return 0;
      }
      Spell_C_GetMinMaxRange(&local_8,&param_3,iVar3);
      *param_4 = (float)param_3 * _DAT_00804588 * (float)param_3 * _DAT_00804588;
      return 1;
    }
  }
  return 1;
}

