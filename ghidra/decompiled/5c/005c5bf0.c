
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
RayIndexedMesh_ClosestPrimT(undefined4 param_1,float *param_2,uint param_3,int param_4,int param_5,uint param_6,
            ushort *param_7,float *param_8,int *param_9)

{
  int iVar1;
  uint uVar2;
  ushort *puVar3;
  bool bVar4;
  
  puVar3 = param_7;
  uVar2 = param_6;
  *param_8 = _DAT_00c2b850;
  *param_9 = 0;
  if (((((_DAT_008090d8 <=
          ABS((*param_2 * *param_2 + param_2[2] * param_2[2] + param_2[1] * param_2[1]) -
              _DAT_007ff9d8)) || (param_3 == 0)) || (param_4 == 0)) ||
      (((param_5 != 3 && (param_5 != 4)) && (param_5 != 5)))) || (param_6 < 3)) {
    SErr_SetCachedError(0x57);
  }
  else {
    if (param_5 == 3) {
      bVar4 = param_6 != 0;
      param_6 = 0;
      if (bVar4) {
        param_3 = (uVar2 - 1) / 3 + 1;
        do {
          iVar1 = RayTri_StoreT_IfUnitDirAndBary(param_4 + (uint)*puVar3 * 0xc,param_4 + (uint)puVar3[1] * 0xc,
                               param_4 + (uint)puVar3[2] * 0xc,&param_7);
          if ((iVar1 != 0) && ((float)param_7 < *param_8)) {
            *param_8 = (float)param_7;
            *param_9 = param_6;
          }
          param_6 = param_6 + 1;
          puVar3 = puVar3 + 3;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
      }
    }
    else if (param_5 == 4) {
      param_3 = 2;
      if (2 < param_6) {
        do {
          iVar1 = RayTri_StoreT_IfUnitDirAndBary(param_4 + (uint)*puVar3 * 0xc,param_4 + (uint)puVar3[1] * 0xc,
                               param_4 + (uint)puVar3[2] * 0xc,&param_7);
          if ((iVar1 != 0) && ((float)param_7 < *param_8)) {
            *param_8 = (float)param_7;
            *param_9 = param_3 - 2;
          }
          param_3 = param_3 + 1;
          puVar3 = puVar3 + 1;
        } while (param_3 < param_6);
      }
    }
    else if ((param_5 == 5) && (uVar2 = 2, 2 < param_6)) {
      do {
        iVar1 = RayTri_StoreT_IfUnitDirAndBary(param_4 + (uint)*puVar3 * 0xc,param_4 + (uint)puVar3[uVar2 - 1] * 0xc,
                             param_4 + (uint)puVar3[uVar2] * 0xc,&param_7);
        if ((iVar1 != 0) && ((float)param_7 < *param_8)) {
          *param_8 = (float)param_7;
          *param_9 = uVar2 - 2;
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_6);
    }
    if (*param_8 != _DAT_00c2b850) {
      return 1;
    }
  }
  return 0;
}

