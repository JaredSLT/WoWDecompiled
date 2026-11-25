
void __fastcall Texture_LoadPackedNameListAtE8(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint unaff_EBX;
  int unaff_EBP;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  bool in_CF;
  bool in_ZF;
  
  *(int *)(unaff_EBP + -4) = param_1;
  *(uint *)(param_1 + 0xe8) = unaff_EBX;
  if (!in_CF && !in_ZF) {
    do {
      if (DAT_00c9a31c == '\0') {
        iVar5 = *(int *)(unaff_EBP + 8);
        uVar3 = Texture_LoadPackedClampTgaOrBlp();
      }
      else {
        iVar5 = *(int *)(unaff_EBP + 8);
        SStr_CopyCapped(unaff_EBP + -0x10c,unaff_EBX + iVar5,0x7fffffff);
        iVar2 = SStr_ChrR_KeepLast();
        SStr_CopyCapped(iVar2,&DAT_0086c35c,0x7fffffff);
        uVar4 = 0xffffffff;
        pcVar7 = (char *)((iVar2 - (unaff_EBP + -0x10c)) + unaff_EBX + iVar5);
        do {
          pcVar9 = pcVar7;
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          pcVar9 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar9;
        } while (cVar1 != '\0');
        uVar4 = ~uVar4;
        iVar5 = -1;
        pcVar7 = (char *)(unaff_EBP + -0x10c);
        do {
          pcVar8 = pcVar7;
          if (iVar5 == 0) break;
          iVar5 = iVar5 + -1;
          pcVar8 = pcVar7 + 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar8;
        } while (cVar1 != '\0');
        pcVar7 = pcVar9 + -uVar4;
        pcVar9 = pcVar8 + -1;
        for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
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
        iVar5 = *(int *)(unaff_EBP + 8);
        param_1 = *(int *)(unaff_EBP + -4);
      }
      iVar2 = *(int *)(param_1 + 0xe8) + 1;
      *(int *)(param_1 + 0xe8) = iVar2;
      *(undefined4 *)(param_1 + 0xe8 + iVar2 * 4) = uVar3;
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      cVar1 = *(char *)(unaff_EBX + iVar5);
      while (cVar1 != '\0') {
        iVar2 = unaff_EBX + 1;
        unaff_EBX = unaff_EBX + 1;
        cVar1 = *(char *)(iVar2 + iVar5);
      }
      unaff_EBX = unaff_EBX + 1;
    } while (unaff_EBX < *(uint *)(unaff_EBP + 0xc));
  }
  return;
}

