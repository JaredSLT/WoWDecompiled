
/* re-world.md: md5translate_load is this address */

void md5translate_load(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined1 local_218 [260];
  char local_114;
  undefined4 local_113;
  undefined1 *local_10;
  char *local_c;
  char *local_8;
  
  SStr_PrintfVaStack(local_218,0x104,s__s_md5translate_trs_0086f760,PTR_s_Textures_Minimap_0086f6a4);
  iVar2 = thunk_SFile2_LoadFile(local_218,&local_c,0,1,0);
  if (iVar2 != 0) {
    local_8 = local_c;
    local_114 = DAT_00882748;
    puVar8 = &local_113;
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar8 = 0;
      puVar8 = puVar8 + 1;
    }
    *(undefined2 *)puVar8 = 0;
    *(undefined1 *)((int)puVar8 + 2) = 0;
    while ((SStr_CopyTokenUntilDelim(&local_8,&local_114,0x104,&DAT_0082edfc,0), *local_8 != '\0' &&
           (local_114 != '\0'))) {
      uVar3 = SStr_Len(&DAT_0086f758);
      iVar2 = SStr_CmpN(&local_114,&DAT_0086f758,uVar3);
      if ((iVar2 != 0) &&
         (puVar4 = (undefined1 *)SStr_Chr_EqualsScan(), local_10 = puVar4, puVar4 != (undefined1 *)0x0)) {
        *puVar4 = 0;
        if (DAT_00cea64c != 0xffffffff) {
          uVar5 = SStr_JenkinsHashNorm(&local_114);
          puVar6 = *(uint **)(DAT_00cea644 + 8 + (DAT_00cea64c & uVar5) * 0xc);
          if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
            puVar6 = (uint *)0x0;
          }
          for (; (((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0));
              puVar6 = *(uint **)((int)puVar6 +
                                 *(int *)(DAT_00cea644 + (DAT_00cea64c & uVar5) * 0xc) + 4)) {
            if ((*puVar6 == uVar5) &&
               (iVar2 = SStr_CmpNI(puVar6[5],&local_114,0x7fffffff), iVar2 == 0))
            goto LAB_006d9282;
          }
        }
        uVar5 = SStr_JenkinsHashNorm(&local_114);
        if (DAT_00cea64c == 0xffffffff) {
          DAT_00cea64c = 3;
          MINIMAPMD5NAME_SetLiveBucketCount(4);
          uVar7 = 0;
          do {
            md5translate_RetargetBase(4);
            uVar7 = uVar7 + 1;
          } while (uVar7 <= DAT_00cea64c);
        }
        uVar7 = DAT_00cea64c & uVar5;
        iVar2 = MINIMAPMD5NAME_RehashIfChainDeep(uVar7);
        if (iVar2 != 0) {
          uVar7 = DAT_00cea64c & uVar5;
        }
        puVar6 = (uint *)(**(code **)(DAT_00cea628 + 4))(DAT_00cea644 + uVar7 * 0xc,0,0);
        md5translate_UnlinkThenInsertBefore(puVar6,2,0);
        *puVar6 = uVar5;
        pcVar1 = (char *)puVar6[5];
        puVar4 = local_10;
        if (pcVar1 != &local_114) {
          if (pcVar1 != (char *)0x0) {
            SMem3_FreeLockedAlways1(pcVar1,s_____________storm_h_stpl_h_0086f564,0x8c2,0);
          }
          uVar5 = SStr_Dup(&local_114,s_____________storm_h_stpl_h_0086f564,0x8c3);
          puVar6[5] = uVar5;
          puVar4 = local_10;
        }
LAB_006d9282:
        SStr_CopyCapped(puVar6 + 6,puVar4 + 1,0x28);
      }
      if ((local_114 == '\0') || (*local_8 == '\0')) break;
    }
    SFile2_FreeBytes(local_c);
  }
  return;
}

