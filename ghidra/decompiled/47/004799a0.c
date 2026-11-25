
void __fastcall ItemObjectComponents_BuildHeadModel(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char local_108 [260];
  
  if ((((*(int *)(param_1 + 0x4a8) != 0) &&
       (pcVar4 = *(char **)(*(int *)(param_1 + 0x4a8) + 4), *pcVar4 != '\0')) &&
      (iVar2 = *(int *)(param_1 + 0x18), -1 < iVar2)) &&
     ((iVar2 <= DAT_00c0dee4 && (iVar2 = *(int *)(DAT_00c0dee0 + iVar2 * 4), iVar2 != 0)))) {
    pcVar5 = local_108;
    do {
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
      *pcVar5 = cVar1;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    pcVar4 = _strrchr(local_108,0x2e);
    *pcVar4 = '\0';
    DAT_00b42320 = 0;
    SStr_PrintfVaStack(&DAT_00b42320,0x104,s__s_s__s_s_mdx_00838cc8,s_Item_ObjectComponents_Head__00838cd8
                 ,local_108,*(undefined4 *)(iVar2 + 0x18),
                 (&PTR_DAT_00838ab4)[*(int *)(param_1 + 0x1c)]);
    pcVar5 = &DAT_00b42320;
    pcVar4 = DAT_00b422f0;
    do {
      DAT_00b42320 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *pcVar4 = DAT_00b42320;
      pcVar4 = pcVar4 + 1;
    } while (DAT_00b42320 != '\0');
    SStr_PrintfVaStack(&DAT_00b42320,0x104,s__s_s_blp_00838cbc,s_Item_ObjectComponents_Head__00838cd8,
                 *(undefined4 *)(*(int *)(param_1 + 0x4a8) + 0xc));
    pcVar5 = &DAT_00b42320;
    pcVar4 = DAT_00b42508;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
      *pcVar4 = cVar1;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    CharComponent_LoadHeldSubModel(&DAT_00b42510,&DAT_00b42618,0);
    iVar2 = *(int *)(*(int *)(param_1 + 0x4a8) + 0x30 + *(int *)(param_1 + 0x1c) * 4);
    if (((-1 < iVar2) && (iVar2 <= DAT_00c0dc50)) &&
       (iVar2 = *(int *)(DAT_00c0dc4c + iVar2 * 4), iVar2 != 0)) {
      uVar3 = 1 << ((byte)*(undefined4 *)(param_1 + 0x18) & 0x1f);
      if ((*(uint *)(iVar2 + 4) & uVar3) != 0) {
        *(undefined4 *)(param_1 + 0x144) = 1;
      }
      if ((*(uint *)(iVar2 + 8) & uVar3) != 0) {
        *(undefined4 *)(param_1 + 0x148) = 0x65;
      }
      if ((*(uint *)(iVar2 + 0xc) & uVar3) != 0) {
        *(undefined4 *)(param_1 + 0x14c) = 0xc9;
      }
      if ((*(uint *)(iVar2 + 0x10) & uVar3) != 0) {
        *(undefined4 *)(param_1 + 0x150) = 0x12d;
      }
      if ((*(uint *)(iVar2 + 0x14) & uVar3) != 0) {
        *(undefined4 *)(param_1 + 0x160) = 0x2bd;
      }
    }
  }
  return;
}

