
void __thiscall CSimpleModel_LoadXML(int param_1,int param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  float10 fVar5;
  
  CSimpleFrame_LoadXML(param_2,param_3);
  pcVar1 = (char *)StrCmpStride8ReturnValue(&DAT_008710b8);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    (**(code **)(*(int *)(param_1 + -0x24) + 0x94))(pcVar1);
    if (*(int *)(param_1 + 0x2f4) == 0) {
      iVar2 = (**(code **)(*(int *)(param_1 + -0x24) + 4))();
      if (iVar2 == 0) {
        pcVar3 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)(param_1 + -0x24) + 4))();
      }
      (**(code **)(*param_3 + 0xc))(param_3,1,s_Frame__s__Bad_model_file___s_00878904,pcVar3,pcVar1)
      ;
    }
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_scale_008788fc);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    fVar5 = (float10)SStr_ParseFloat10(pcVar1);
    if (fVar5 <= (float10)DAT_007ffd74) {
      iVar2 = (**(code **)(*(int *)(param_1 + -0x24) + 4))();
      if (iVar2 == 0) {
        pcVar3 = s_<unnamed>_0084c7f0;
      }
      else {
        pcVar3 = (char *)(**(code **)(*(int *)(param_1 + -0x24) + 4))();
      }
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Frame__s__Invalid_model_scale____008788d8,pcVar3,pcVar1);
    }
    else {
      *(float *)(param_1 + 0x37c) = (float)fVar5;
    }
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_fogNear_008788d0);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    fVar5 = (float10)SStr_ParseFloat10(pcVar1);
    if (fVar5 < (float10)DAT_007ffd74) {
      fVar5 = (float10)DAT_007ffd74;
    }
    *(float *)(param_1 + 0x388) = (float)fVar5;
  }
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_fogFar_008788c8);
  if ((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) {
    fVar5 = (float10)SStr_ParseFloat10(pcVar1);
    if (fVar5 < (float10)DAT_007ffd74) {
      fVar5 = (float10)DAT_007ffd74;
    }
    *(float *)(param_1 + 0x38c) = (float)fVar5;
  }
  for (iVar2 = *(int *)(param_2 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    iVar4 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_FogColor_008788bc,0x7fffffff);
    if (iVar4 == 0) {
      LookupFloatKeysPack4Bytes(param_3);
      *(undefined4 *)(param_1 + 900) = 0;
      *(uint *)(param_1 + 0x380) = *(uint *)(param_1 + 0x380) | 1;
    }
  }
  (**(code **)(*(int *)(param_1 + -0x24) + 0x28))(*(undefined1 *)(param_1 + 0xa4));
  return;
}

