
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unit_C_SmoothFacing(int *param_1)

{
  float fVar1;
  bool bVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  longlong lVar7;
  float local_8;
  
  fVar1 = (float)param_1[0x271];
  fVar5 = (float10)fVar1;
  if ((*(int *)param_1[2] == DAT_00c4da98) && (((int *)param_1[2])[1] == DAT_00c4da9c)) {
    param_1[0x326] = (int)fVar1;
    if ((*(byte *)(param_1 + 0x27a) & 0x30) == 0) {
      Client_GetTickPtr();
      iVar3 = InputControl_TurnButtonHeld();
      if (iVar3 == 0) {
        param_1[0x356] = param_1[0x356] & 0xfffffffe;
        iVar3 = thunk_ServerLink_TruncTickOrTsc();
        param_1[0x32c] = iVar3;
        goto LAB_00600d3a;
      }
    }
    param_1[0x356] = param_1[0x356] | 1;
LAB_00600d3a:
    if ((*(byte *)(param_1 + 0x27a) & 0x30) == 0) {
      Client_GetTickPtr();
      iVar3 = InputControl_RecentMouseMove();
      if (iVar3 == 0) {
        param_1[0x356] = param_1[0x356] & 0xfffffffd;
        return;
      }
    }
    param_1[0x356] = param_1[0x356] | 2;
    return;
  }
  iVar3 = *(int *)(param_1[0x44] + 0x238);
  bVar2 = false;
  if ((((iVar3 != 0) && (-1 < iVar3)) && (iVar3 <= DAT_00c0dde0)) &&
     ((iVar3 = *(int *)(DAT_00c0dddc + iVar3 * 4), iVar3 != 0 &&
      ((*(uint *)(iVar3 + 0xc) & 0x2000) == 0)))) {
    bVar2 = true;
  }
  if ((*(byte *)(param_1[0x46] + 0x40) & 0xf) != 0) goto LAB_00600ea8;
  iVar3 = (**(code **)(*param_1 + 0xa4))();
  if ((iVar3 != 0) || (bVar2)) {
LAB_00600ea5:
    fVar5 = (float10)fVar1;
  }
  else {
    iVar3 = param_1[0x44];
    if ((*(uint *)(iVar3 + 0xa0) & 0x40000) != 0) goto LAB_00600ea5;
    if ((*(byte *)(param_1 + 0x316) & 1) == 0) {
      if (((((*(uint *)(iVar3 + 0xa0) >> 3 & 1) != 0) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0)
           ) || (((lVar7 = *(longlong *)(iVar3 + 0x28),
                  *(int *)(iVar3 + 0x28) == 0 && *(int *)(iVar3 + 0x2c) == 0 &&
                  (lVar7 = Unit_C_ActivePlayerQword1d28(), lVar7 == 0)) &&
                 (((DAT_00b4e2d0 != *(int *)param_1[2] || (DAT_00b4e2d4 != ((int *)param_1[2])[1]))
                  || (lVar7 = TheActivePlayerGetter(), lVar7 == 0)))))) ||
         (iVar3 = TheTypedLookup(lVar7,0x142b), iVar3 == 0)) goto LAB_00600ea5;
      fVar5 = (float10)Facing_Atan2FromPoints();
    }
    else {
      fVar5 = (float10)(float)param_1[0x32b];
    }
  }
LAB_00600ea8:
  local_8 = (float)(fVar5 - (float10)(float)param_1[0x326]);
  fVar6 = ABS(fVar5 - (float10)(float)param_1[0x326]);
  if (fVar6 < (float10)_DAT_008029d0 != (fVar6 == (float10)_DAT_008029d0)) {
    param_1[0x326] = (int)(float)fVar5;
    param_1[0x327] = 0;
    return;
  }
  if (local_8 <= _DAT_008030b0) {
    if (local_8 < _DAT_0080c5b8) {
      local_8 = local_8 + _DAT_0080295c;
    }
  }
  else {
    local_8 = local_8 - _DAT_0080295c;
  }
  pfVar4 = (float *)(param_1 + 0x327);
  if (DAT_007ffd74 <= local_8) {
    if (*pfVar4 < DAT_007ffd74) goto LAB_00600f3b;
  }
  else if (DAT_007ffd74 < *pfVar4) {
LAB_00600f3b:
    *pfVar4 = 0.0;
  }
  if (*pfVar4 == DAT_007ffd74) {
    *pfVar4 = local_8;
    param_1[0x328] = (int)*pfVar4;
    param_1[0x329] = param_1[0x328];
    param_1[0x32a] = param_1[0x329];
    fVar1 = local_8;
  }
  else {
    Crt_Memmove_Alt(param_1 + 0x328,pfVar4,0xc);
    fVar1 = DAT_007ffd74;
    *pfVar4 = local_8;
    iVar3 = 4;
    do {
      fVar1 = fVar1 + *pfVar4;
      pfVar4 = pfVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    fVar1 = fVar1 * _DAT_008029b0;
    if (local_8 <= DAT_007ffd74) {
      if (local_8 <= fVar1) goto LAB_00600fcb;
    }
    else if (fVar1 <= local_8) goto LAB_00600fcb;
    fVar1 = local_8;
  }
LAB_00600fcb:
  local_8 = fVar1;
  fVar1 = local_8 * _DAT_007ffa24 + (float)param_1[0x326];
  if (DAT_007ffd74 <= fVar1) {
    if (_DAT_0080295c <= fVar1) {
      fVar1 = fVar1 - _DAT_0080295c;
    }
    param_1[0x326] = (int)fVar1;
    return;
  }
  param_1[0x326] = (int)(fVar1 + _DAT_0080295c);
  return;
}

