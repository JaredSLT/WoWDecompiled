
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall Player_C_CanStartLoot(int *param_1,int *param_2)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  float *pfVar4;
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  float local_8;
  
  cVar2 = Unit_LocalInteractWorldReady();
  local_8 = 0.0;
  if (cVar2 == '\0') {
    if (((*(uint *)(param_2[2] + 8) >> 3 & 1) == 0) ||
       (local_8 = *(float *)(param_2[0x44] + 0x1f0) + *(float *)(param_1[0x44] + 0x1f0) +
                  _DAT_0080b058, local_8 < _DAT_0080a1e8)) {
      local_8 = _DAT_0080a1e8;
    }
    local_8 = local_8 * local_8;
  }
  pfVar3 = (float *)(**(code **)(*param_2 + 0x14))(local_14);
  pfVar4 = (float *)(**(code **)(*param_1 + 0x14))(local_20);
  if ((cVar2 != '\0') ||
     (fVar1 = (*pfVar4 - *pfVar3) * (*pfVar4 - *pfVar3) +
              (pfVar4[1] - pfVar3[1]) * (pfVar4[1] - pfVar3[1]) +
              (pfVar4[2] - pfVar3[2]) * (pfVar4[2] - pfVar3[2]),
     fVar1 < local_8 != (fVar1 == local_8))) {
    if (((param_1[0x74a] != *(int *)param_2[2]) || (param_1[0x74b] != ((int *)param_2[2])[1])) &&
       ((((param_1[0x74a] == 0 && param_1[0x74b] == 0 && (cVar2 = Unit_C_IsDeadOrGhost(), cVar2 == '\0')) &&
         ((*(uint *)(param_1[0x46] + 0x40) & 0x2000) == 0)) &&
        (((*(uint *)(param_1[0x44] + 0xa0) & 0x40000) == 0 &&
         (cVar2 = Unit_C_HasC58Bit400(), cVar2 != '\0')))))) {
      return 1;
    }
  }
  return 0;
}

