
void __thiscall LCDText_InstallEmbeddedTtf(int *param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  HMODULE pHVar3;
  code *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined1 local_88 [64];
  undefined4 local_48 [7];
  undefined1 local_2c [32];
  undefined4 local_c;
  undefined4 local_8;
  
  if (param_2 == 0) {
    return;
  }
  piVar1 = param_1 + 0x5c;
  SStr_PrintfVaStack(piVar1,0x20,param_2);
  cVar2 = LCDText_FaceIsEmbeddedCjk();
  if (cVar2 == '\0') {
    puVar6 = local_48;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = 0;
      puVar6 = puVar6 + 1;
    }
    GetObjectA((HANDLE)param_1[0x4d],0x3c,local_48);
    SStr_CopyCapped(local_2c,param_2,0x20);
    (**(code **)(*param_1 + 0x6c))(local_48);
    return;
  }
  iVar5 = SStr_CmpN(piVar1,s_FZXiHeiI_Z08_00874408,0x7fffffff);
  if (iVar5 == 0) {
    pcVar7 = s_FZXHLJW_ttf_008745b0;
  }
  else {
    iVar5 = SStr_CmpN(piVar1,s_AR_Heiti2_Medium_B5_00874418,0x7fffffff);
    if (iVar5 == 0) {
      pcVar7 = s_FZXHJW_ttf_008745a4;
    }
    else {
      iVar5 = SStr_CmpN(piVar1,s_2002L_00874544,0x7fffffff);
      if (iVar5 == 0) {
        pcVar7 = s_2002_ttf_00874598;
      }
      else {
        iVar5 = SStr_CmpNI(piVar1,s_Arial_Narrow_00874588,0x7fffffff);
        if (iVar5 != 0) goto LAB_0072f686;
        pcVar7 = s_ARIALN_ttf_0087457c;
      }
    }
  }
  SStr_CopyCapped(local_2c,pcVar7,0x7fffffff);
LAB_0072f686:
  SStr_PrintfVaStack(local_88,0x40,s_Fonts__s_00874570,local_2c);
  iVar5 = thunk_SFile2_LoadFile(local_88,&param_2,&local_8,0,0);
  if (iVar5 != 0) {
    local_c = 0;
    if ((HGDIOBJ)param_1[0x4d] != (HGDIOBJ)0x0) {
      DeleteObject((HGDIOBJ)param_1[0x4d]);
      param_1[0x4d] = 0;
    }
    pcVar7 = s_AddFontMemResourceEx_00874558;
    pHVar3 = LoadLibraryA(s_gdi32_dll_0087454c);
    pcVar4 = (code *)(*(code *)PTR_FUN_0088249c)(pHVar3,pcVar7);
    if (pcVar4 != (code *)0x0) {
      iVar5 = (*pcVar4)(param_2,local_8,0,&local_c);
      param_1[0x4d] = iVar5;
    }
    SFile2_FreeBytes(param_2);
    if (param_1[0x4d] == 0) {
      (**(code **)(*param_1 + 0x70))(s_Microsoft_Sans_Serif_00874524);
    }
    return;
  }
  (**(code **)(*param_1 + 0x70))(s_Microsoft_Sans_Serif_0087442c);
  return;
}

