
void __fastcall Item_ApplyShoulderObjectComponent(int param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*(int *)(param_1 + 0x4ac) != 0) {
    if (**(char **)(*(int *)(param_1 + 0x4ac) + 4) != '\0') {
      DAT_00b42320 = 0;
      SStr_PrintfVaStack(&DAT_00b42320,0x104,&DAT_0082e424,s_Item_ObjectComponents_Shoulder__00838d30,
                   *(undefined4 *)(*(int *)(param_1 + 0x4ac) + 4));
      pcVar2 = &DAT_00b42320;
      pcVar3 = DAT_00b422f0;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      DAT_00b42320 = 0;
      SStr_PrintfVaStack(&DAT_00b42320,0x104,s__s_s_blp_00838cbc,
                   s_Item_ObjectComponents_Shoulder__00838d30,
                   *(undefined4 *)(*(int *)(param_1 + 0x4ac) + 0xc));
      pcVar2 = &DAT_00b42320;
      pcVar3 = DAT_00b42508;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      CharComponent_LoadHeldSubModel(&DAT_00b42510,&DAT_00b42618,0);
    }
    if (**(char **)(*(int *)(param_1 + 0x4ac) + 8) != '\0') {
      DAT_00b42320 = 0;
      SStr_PrintfVaStack(&DAT_00b42320,0x104,&DAT_0082e424,s_Item_ObjectComponents_Shoulder__00838d30,
                   *(undefined4 *)(*(int *)(param_1 + 0x4ac) + 8));
      pcVar2 = &DAT_00b42320;
      pcVar3 = DAT_00b422f0;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      DAT_00b42320 = 0;
      SStr_PrintfVaStack(&DAT_00b42320,0x104,s__s_s_blp_00838cbc,
                   s_Item_ObjectComponents_Shoulder__00838d30,
                   *(undefined4 *)(*(int *)(param_1 + 0x4ac) + 0x10));
      pcVar2 = &DAT_00b42320;
      pcVar3 = DAT_00b42508;
      do {
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
        *pcVar3 = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      CharComponent_LoadHeldSubModel(&DAT_00b42510,&DAT_00b42618,0);
    }
  }
  return;
}

