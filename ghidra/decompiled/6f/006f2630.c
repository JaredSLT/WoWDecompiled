
undefined4 __fastcall
FrameXML_ParseGradient(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  
  *param_2 = 0;
  pcVar1 = (char *)StrCmpStride8ReturnValue(s_orientation_008715e0);
  if (((pcVar1 != (char *)0x0) && (*pcVar1 != '\0')) && (iVar2 = FrameXML_LookupOrientation(), iVar2 == 0)) {
    (**(code **)(*param_5 + 0xc))
              (param_5,1,s_Unknown_orientation__s_in_elemen_008715b8,pcVar1,
               *(undefined4 *)(param_1 + 8));
  }
  for (iVar2 = *(int *)(param_1 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_MinColor_008715ac,0x7fffffff);
    if (iVar3 == 0) {
      LookupFloatKeysPack4Bytes(param_5);
    }
    iVar3 = SStr_CmpNI(*(undefined4 *)(iVar2 + 8),s_MaxColor_008715a0,0x7fffffff);
    if (iVar3 == 0) {
      LookupFloatKeysPack4Bytes(param_5);
    }
  }
  return 1;
}

