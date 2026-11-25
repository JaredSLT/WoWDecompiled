
void __thiscall ItemTextureComponents_FormatSexBlp(int param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  
  DAT_00b42320 = 0;
  SStr_PrintfVaStack(DAT_00b422f0,0x104,s_Item_TextureComponents__s__s__s__00838c3c,
               (&PTR_s_ArmUpperTexture_00838a94)[param_3],
               *(undefined4 *)(param_2 + 0x38 + param_3 * 4),PTR_DAT_00838abc);
  iVar2 = thunk_SPath_LookupWithCap104(&DAT_00b42510);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    pcVar4 = &DAT_00b42510;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    *(undefined *)((int)&DAT_00b42508 + ~uVar3 + 2) = *(&PTR_DAT_00838ab4)[*(int *)(param_1 + 0x1c)]
    ;
  }
  TextureCache_FindOrInsertPathHash();
  return;
}

