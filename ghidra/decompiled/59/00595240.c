
void __thiscall ColonIndex_find_or_insert(int param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint *puVar6;
  undefined1 local_10c [256];
  int local_c;
  uint local_8;
  
  local_c = param_1;
  if (param_5 == 1) {
    piVar1 = (int *)(param_1 + 0x264c + param_3 * 0x28);
    if (piVar1[9] != -1) {
      uVar2 = SStr_JenkinsHashNorm(param_4);
      uVar5 = *(uint *)(piVar1[7] + 8 + (uVar2 & piVar1[9]) * 0xc);
      if (((uVar5 & 1) != 0) || (uVar5 == 0)) {
        uVar5 = 0;
      }
      for (; ((uVar5 & 1) == 0 && (uVar5 != 0));
          uVar5 = *(uint *)(*(int *)(piVar1[7] + (uVar2 & piVar1[9]) * 0xc) + uVar5 + 4)) {
        if ((*(uint *)(uVar5 + 4) == uVar2) &&
           (iVar3 = SStr_CmpNI(*(undefined4 *)(uVar5 + 0x18),param_4,0x7fffffff), iVar3 == 0))
        goto LAB_005952df;
      }
    }
    uVar5 = 0;
LAB_005952df:
    *param_2 = uVar5;
    if (uVar5 != 0) {
      *(int *)(uVar5 + 0x1c) = *(int *)(uVar5 + 0x1c) + 1;
      return;
    }
    uVar5 = SStr_JenkinsHashNorm(param_4);
    if (piVar1[9] == -1) {
      CGxShaderList_ForceCount4();
    }
    uVar2 = piVar1[9] & uVar5;
    iVar3 = CGxShaderList_RehashIfBucketFull(uVar2);
    if (iVar3 != 0) {
      uVar2 = piVar1[9] & uVar5;
    }
    uVar2 = (**(code **)(*piVar1 + 4))(piVar1[7] + uVar2 * 0xc,0,0);
    ColonIndex_UnlinkAndSplice(uVar2,2,0);
    *(uint *)(uVar2 + 4) = uVar5;
    iVar3 = *(int *)(uVar2 + 0x18);
    if (iVar3 != param_4) {
      if (iVar3 != 0) {
        SMem3_FreeLockedAlways1(iVar3,s__________Storm_h_stpl_h_00832b00,0x8c2,0);
      }
      uVar4 = SStr_Dup(param_4,s__________Storm_h_stpl_h_00832b00,0x8c3);
      *(undefined4 *)(uVar2 + 0x18) = uVar4;
    }
    *param_2 = uVar2;
    *(int *)(uVar2 + 0x1c) = *(int *)(uVar2 + 0x1c) + 1;
    *(int *)(*param_2 + 0x24) = param_3;
  }
  else {
    uVar2 = 0;
    puVar6 = param_2;
    for (uVar5 = param_5; uVar5 != 0; uVar5 = uVar5 - 1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    if (param_5 != 0) {
      piVar1 = (int *)(param_1 + 0x264c + param_3 * 0x28);
      do {
        Crt_sprintf(local_10c,s__s__d_0085aef8,param_4,uVar2);
        local_8 = SStr_JenkinsHashNorm(local_10c);
        if (piVar1[9] == -1) {
          CGxShaderList_ForceCount4();
        }
        uVar5 = piVar1[9] & local_8;
        iVar3 = CGxShaderList_RehashIfBucketFull(uVar5);
        if (iVar3 != 0) {
          uVar5 = piVar1[9] & local_8;
        }
        uVar5 = (**(code **)(*piVar1 + 4))(piVar1[7] + uVar5 * 0xc,0,0);
        ColonIndex_UnlinkAndSplice(uVar5,2,0);
        *(uint *)(uVar5 + 4) = local_8;
        StringPtr_assign(local_10c);
        param_2[uVar2] = uVar5;
        *(int *)(uVar5 + 0x1c) = *(int *)(uVar5 + 0x1c) + 1;
        *(int *)(param_2[uVar2] + 0x24) = param_3;
        uVar2 = uVar2 + 1;
      } while (uVar2 < param_5);
    }
  }
  Bls_LoadKindTableAndDispatch(param_2,param_3,param_4,param_5);
  return;
}

