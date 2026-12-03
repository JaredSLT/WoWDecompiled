
void __thiscall Store_Texture_LoadPackedClampTgaOrBlp(int param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char acStack_110 [264];
  int iStack_8;
  
  uVar6 = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  iStack_8 = param_1;
  if (param_3 != 0) {
    do {
      if (DAT_00c9a31c == '\0') {
        uVar3 = Texture_LoadPackedClampTgaOrBlp();
      }
      else {
        SStr_CopyCapped(acStack_110,uVar6 + param_2,0x7fffffff);
        iVar2 = SStr_ChrR_KeepLast();
        SStr_CopyCapped(iVar2,&DAT_0086c35c,0x7fffffff);
        uVar4 = 0xffffffff;
        pcVar7 = (char *)((iVar2 - (int)acStack_110) + uVar6 + param_2);
        do {
          pcVar9 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar2 = -1;
        pcVar7 = acStack_110;
        do {
          pcVar8 = pcVar7;
          if (iVar2 == 0) break;
          iVar2 = iVar2 + -1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        pcVar7 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined4 *)pcVar9 = *(undefined4 *)pcVar7;
          pcVar7 = pcVar7 + 4;
          pcVar9 = pcVar9 + 4;
        }
        for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pcVar9 = *pcVar7;
          pcVar7 = pcVar7 + 1;
          pcVar9 = pcVar9 + 1;
        }
        uVar3 = Texture_LoadPackedClampTgaOrBlp();
        param_1 = iStack_8;
      }
      iVar2 = *(int *)(param_1 + 0xe8) + 1;
      *(int *)(param_1 + 0xe8) = iVar2;
      *(undefined4 *)(param_1 + 0xe8 + iVar2 * 4) = uVar3;
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      cVar1 = *(char *)(uVar6 + param_2);
      while (cVar1 != '\0') {
        iVar2 = uVar6 + 1;
        uVar6 = uVar6 + 1;
        cVar1 = *(char *)(iVar2 + param_2);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < param_3);
  }
  return;
}

