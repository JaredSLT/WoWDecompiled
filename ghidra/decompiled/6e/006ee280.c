
int * __thiscall FrameXML_CreateNamedFrame(int param_1,int *param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  uint *puVar9;
  
  iVar4 = FrameXML_GetLoadContext();
  if (0 < iVar4) {
    pcVar5 = (char *)StrCmpStride8ReturnValue(&DAT_00838090);
    if ((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) {
      (**(code **)(*param_2 + 0xc))
                (param_2,0,s____Creating_unnamed__s_0087113c,*(undefined4 *)(param_1 + 8));
    }
    else {
      (**(code **)(*param_2 + 0xc))
                (param_2,0,s____Creating__s_named__s_00871154,*(undefined4 *)(param_1 + 8),pcVar5);
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 8);
  if (DAT_00cee9e0 != 0xffffffff) {
    uVar6 = SStr_JenkinsHashNorm(uVar2);
    puVar9 = *(uint **)(DAT_00cee9d8 + 8 + (DAT_00cee9e0 & uVar6) * 0xc);
    if ((((uint)puVar9 & 1) != 0) || (puVar9 == (uint *)0x0)) {
      puVar9 = (uint *)0x0;
    }
    while ((((uint)puVar9 & 1) == 0 && (puVar9 != (uint *)0x0))) {
      if ((*puVar9 == uVar6) && (iVar4 = SStr_CmpNI(puVar9[5],uVar2,0x7fffffff), iVar4 == 0)) {
        pcVar5 = (char *)StrCmpStride8ReturnValue(s_parent_0087111c);
        goto joined_r0x006ee38b;
      }
      iVar4 = TSExplicitList_FrameFactoryNode_NodeAt(puVar9);
      puVar9 = *(uint **)(iVar4 + 4);
    }
  }
  (**(code **)(*param_2 + 0xc))
            (param_2,1,s_Unknown_frame_type___s_00871124,*(undefined4 *)(param_1 + 8));
  return (int *)0x0;
joined_r0x006ee38b:
  if (pcVar5 != (char *)0x0) {
    if (*pcVar5 != '\0') {
      if (DAT_00cf0c10 == 0) {
        DAT_00ceef6c = DAT_00ceef6c + 1;
        DAT_00cf0c10 = DAT_00ceef6c;
      }
      iVar4 = FrameScript_UserdataFromTableIfV10();
      if (iVar4 == 0) {
        (**(code **)(*param_2 + 0xc))(param_2,1,s_Couldn_t_find_frame_parent___s_008710f0,pcVar5);
      }
    }
LAB_006ee408:
    piVar7 = (int *)(*(code *)puVar9[6])();
    if (piVar7 == (int *)0x0) {
      (**(code **)(*param_2 + 0xc))
                (param_2,1,s_Unable_to_create_frame_type___s_008710d0,*(undefined4 *)(param_1 + 8));
      return (int *)0x0;
    }
    if ((char)puVar9[7] != '\0') {
      if (puVar9[2] != 0) {
        uVar6 = puVar9[1];
        puVar1 = puVar9 + 1;
        if (uVar6 != 0) {
          uVar3 = puVar9[2];
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            puVar8 = (uint *)((int)puVar1 + (uVar3 - *(int *)(uVar6 + 4)));
          }
          else {
            puVar8 = (uint *)(uVar3 & 0xfffffffe);
          }
          *puVar8 = uVar6;
          *(uint *)(*puVar1 + 4) = puVar9[2];
          *puVar1 = 0;
          puVar9[2] = 0;
        }
        uVar6 = puVar9[3];
        puVar1 = puVar9 + 3;
        if (uVar6 != 0) {
          uVar3 = puVar9[4];
          if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
            puVar8 = (uint *)((int)puVar1 + (uVar3 - *(int *)(uVar6 + 4)));
          }
          else {
            puVar8 = (uint *)(uVar3 & 0xfffffffe);
          }
          *puVar8 = uVar6;
          *(uint *)(*puVar1 + 4) = puVar9[4];
          *puVar1 = 0;
          puVar9[4] = 0;
        }
      }
      (*(code *)*DAT_00cee9bc)(puVar9);
    }
    (**(code **)(*piVar7 + 0x20))(param_1,param_2);
    (**(code **)(piVar7[9] + 8))(param_1,param_2);
    (**(code **)(*piVar7 + 0x24))(param_1,param_2);
    return piVar7;
  }
  pcVar5 = (char *)StrCmpStride8ReturnValue(s_inherits_00871110);
  if (((pcVar5 == (char *)0x0) || (*pcVar5 == '\0')) || (iVar4 = JenkinsBucketLookupReturn6(), iVar4 == 0))
  goto LAB_006ee408;
  pcVar5 = (char *)StrCmpStride8ReturnValue(s_parent_0087111c);
  goto joined_r0x006ee38b;
}

