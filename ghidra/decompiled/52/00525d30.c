
void __fastcall ITEMPORTRAIT_LoadPortrait2(undefined4 param_1,char *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  undefined1 local_118 [264];
  undefined1 local_10 [4];
  int local_c;
  undefined4 local_8;
  
  if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
    local_8 = param_1;
    if (DAT_00c0ce54 != 0xffffffff) {
      uVar1 = SStr_JenkinsHashNorm(param_2);
      puVar6 = *(uint **)(DAT_00c0ce4c + 8 + (DAT_00c0ce54 & uVar1) * 0xc);
      if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
        puVar6 = (uint *)0x0;
      }
      while ((((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0))) {
        if ((*puVar6 == uVar1) && (iVar2 = SStr_CmpN(puVar6[5],param_2,0x7fffffff), iVar2 == 0))
        {
          CSimpleFrame_SetTextureRefCC(puVar6[6]);
          return;
        }
        iVar2 = ITEMPORTRAIT_LinkAtOffset(puVar6);
        puVar6 = *(uint **)(iVar2 + 4);
      }
    }
    uVar3 = SStr_JenkinsHashNorm(param_2);
    iVar2 = ITEMPORTRAIT_Insert(uVar3,param_2,0,0);
    ITEMPORTRAIT_StampBlp2Header();
    SStr_PrintfVaStack(local_118,0x104,s__s_blp_008540b4,param_2);
    iVar4 = Blp_OpenRead_InstallHeader(local_118,1);
    if (iVar4 != 0) {
      if (*(int *)(iVar2 + 0x20) == 0) {
        NTempest_CImVector_Grow(0x1000,1);
        for (uVar1 = *(uint *)(iVar2 + 0x20); uVar1 < 0x1000; uVar1 = uVar1 + 1) {
          puVar5 = (undefined4 *)(*(int *)(iVar2 + 0x24) + uVar1 * 4);
          if (puVar5 != (undefined4 *)0x0) {
            *puVar5 = 0;
          }
        }
        *(undefined4 *)(iVar2 + 0x20) = 0x1000;
      }
      iVar4 = Blp_DecodeMip(2,0,&local_c,local_10);
      if ((iVar4 != 0) && (uVar1 = 0, *(int *)(iVar2 + 0x20) != 0)) {
        do {
          *(uint *)(*(int *)(iVar2 + 0x24) + uVar1 * 4) =
               CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(local_c + 3 + uVar1 * 4),
                                          *(undefined1 *)(local_c + 2 + uVar1 * 4)),
                                 *(undefined1 *)(local_c + 1 + uVar1 * 4)),
                        *(undefined1 *)(local_c + uVar1 * 4));
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(uint *)(iVar2 + 0x20));
      }
      Blp_FreeScratch(0);
      Blp_Free();
      iVar4 = TempPortraitAlphaMask_Load();
      uVar1 = 0;
      if (*(int *)(iVar2 + 0x20) != 0) {
        do {
          *(undefined1 *)(*(int *)(iVar2 + 0x24) + 3 + uVar1 * 4) =
               *(undefined1 *)(uVar1 + *(int *)(iVar4 + 8));
          uVar1 = uVar1 + 1;
        } while (uVar1 < *(uint *)(iVar2 + 0x20));
      }
      puVar5 = (undefined4 *)CGxDevice_PackFlagsClampAc(1,0,0,0,0,0,1,0);
      uVar3 = HTEXTURE_CreateUnique(1,2,*puVar5,iVar2 + 0x1c,Portrait_OnFlag1_StoreCountTimes4AndPlus8,s_Portrait2_008540a8,0);
      CSimpleFrame_SetTextureRefCC(uVar3);
      *(undefined4 *)(iVar2 + 0x18) = uVar3;
    }
    Blp_Free();
  }
  return;
}

