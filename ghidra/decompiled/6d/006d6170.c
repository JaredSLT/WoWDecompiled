
void __fastcall LightRef_CollectMatchingIdPtrs(uint *param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int local_c;
  
  iVar4 = 0;
  uVar6 = 1;
  if (0 < DAT_00ce9d64) {
    local_c = DAT_00ce9d60;
    do {
      if ((iVar4 < 0) || (iVar7 = local_c, DAT_00ce9d64 <= iVar4)) {
        iVar7 = 0;
      }
      if ((*(int *)(iVar7 + 4) == param_2) &&
         (((*(float *)(iVar7 + 8) != DAT_007ffd74 || (*(float *)(iVar7 + 0xc) != DAT_007ffd74)) ||
          (*(float *)(iVar7 + 0x10) != DAT_007ffd74)))) {
        uVar6 = uVar6 + 1;
      }
      iVar4 = iVar4 + 1;
      local_c = local_c + 0x30;
    } while (iVar4 < DAT_00ce9d64);
  }
  bVar1 = false;
  if ((param_1[1] < uVar6) && (*param_1 < uVar6)) {
    uVar2 = param_1[3];
    if (uVar2 == 0) {
      uVar2 = ReturnPow2Below40OrStoreCap_0c(uVar6);
    }
    uVar3 = AlignUpToPositiveDivisor(uVar6,uVar2);
    LightRef_PtrArray_SetCapacity(uVar3);
  }
  param_1[1] = uVar6;
  local_c = 0;
  if (0 < DAT_00ce9d64) {
    iVar7 = 0;
    iVar4 = 4;
    do {
      if ((iVar7 < 0) || (DAT_00ce9d64 <= local_c)) {
        iVar5 = 0;
      }
      else {
        iVar5 = DAT_00ce9d60 + iVar7;
      }
      if (*(int *)(iVar5 + 4) == param_2) {
        if (((*(float *)(iVar5 + 8) == DAT_007ffd74) && (*(float *)(iVar5 + 0xc) == DAT_007ffd74))
           && (*(float *)(iVar5 + 0x10) == DAT_007ffd74)) {
          bVar1 = true;
          *(int *)param_1[2] = iVar5;
        }
        else {
          *(int *)(iVar4 + param_1[2]) = iVar5;
          iVar4 = iVar4 + 4;
        }
      }
      local_c = local_c + 1;
      iVar7 = iVar7 + 0x30;
    } while (local_c < DAT_00ce9d64);
    if (bVar1) {
      return;
    }
  }
  if (DAT_00ce9d6c < 1) {
    *(undefined4 *)param_1[2] = 0;
    return;
  }
  *(undefined4 *)param_1[2] = *(undefined4 *)(DAT_00ce9d68 + 4);
  return;
}

