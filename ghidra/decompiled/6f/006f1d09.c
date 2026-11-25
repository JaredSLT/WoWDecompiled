
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall Layout_ParseAbsOrRelValue(int *param_1,float *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int in_EAX;
  undefined3 uVar6;
  char *pcVar4;
  int iVar5;
  float10 fVar7;
  float10 fVar8;
  
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_1 = *param_1 + in_EAX;
  *param_2 = (float)((int)*param_2 + in_EAX);
  uVar6 = (undefined3)((uint)in_EAX >> 8);
  cVar3 = (char)in_EAX + *(char *)param_2 + *(char *)param_2 + *(char *)param_2 + *(char *)param_2 +
          *(char *)param_2;
  cVar3 = cVar3 + *(char *)CONCAT31(uVar6,cVar3) + *(char *)param_2 + *(char *)param_2 +
          *(char *)param_2;
  cVar3 = cVar3 + *(char *)CONCAT31(uVar6,cVar3) + *(char *)param_2 + *(char *)param_2 +
          (char)*param_1 + *(char *)param_2 + *(char *)param_2;
  *param_2 = (float)((int)*param_2 + CONCAT31(uVar6,cVar3));
  cVar3 = cVar3 + *(char *)param_2 + *(char *)param_2 + *(char *)param_2 + *(char *)param_2 +
          *(char *)param_2;
  cVar3 = cVar3 + *(char *)CONCAT31(uVar6,cVar3) + *(char *)param_2 + *(char *)param_2 +
          *(char *)param_2;
  piVar1 = (int *)(CONCAT31(uVar6,cVar3 + *(char *)CONCAT31(uVar6,cVar3) + *(char *)param_2 +
                                  *(char *)param_2 + (char)*param_1 + *(char *)param_2 +
                                  *(char *)param_2) + -0x6f6f6f70);
  *piVar1 = *piVar1 + (int)param_2;
  *param_2 = 0.0;
  pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_00860610);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    fVar7 = (float10)SStr_ParseFloat10(pcVar4);
    fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
    fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar7 / (fVar8 * (float10)_DAT_007ffd68)))
    ;
    *param_2 = (float)fVar7;
  }
  iVar2 = param_1[1];
  if (iVar2 == 0) {
    if (pcVar4 == (char *)0x0) {
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_No__val__attribute_in_element____008714a4,param_1[2]);
      return 0;
    }
  }
  else {
    iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_AbsValue_00871498,0x7fffffff);
    if (iVar5 == 0) {
      pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_00860610);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        fVar7 = (float10)SStr_ParseFloat10(pcVar4);
        fVar8 = (float10)GetScreenWidth_LoadAspectTimes075();
        fVar7 = (float10)GetScreenWidth_MulByScaleX((float)((float10)(float)fVar7 /
                                             (fVar8 * (float10)_DAT_007ffd68)));
        *param_2 = (float)fVar7;
      }
      return 1;
    }
    iVar5 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_RelValue_0087148c,0x7fffffff);
    if (iVar5 != 0) {
      (**(code **)(*param_3 + 0xc))
                (param_3,1,s_Unknown_child_node_in__s_element_00871464,param_1[2],
                 *(undefined4 *)(iVar2 + 8));
      return 0;
    }
    pcVar4 = (char *)StrCmpStride8ReturnValue(&DAT_00860610);
    if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
      fVar7 = (float10)SStr_ParseFloat10(pcVar4);
      *param_2 = (float)fVar7;
    }
  }
  return 1;
}

