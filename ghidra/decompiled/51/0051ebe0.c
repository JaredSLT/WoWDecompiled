
void __fastcall ADDONSTATELIST_LoadAddOnsTxt(int param_1)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint uVar9;
  char local_51c;
  char local_51b [1023];
  undefined1 local_11c [260];
  int local_18;
  undefined4 *local_14;
  char *local_10;
  char *local_c;
  undefined1 local_5;
  
  if (param_1 == 0) {
    local_18 = 0;
    if ((((uint)DAT_00be1bd8 & 1) != 0) ||
       (puVar7 = DAT_00be1bd8, DAT_00be1bd8 == (undefined4 *)0x0)) {
      puVar7 = (undefined4 *)0x0;
    }
    for (; (((uint)puVar7 & 1) == 0 && (puVar7 != (undefined4 *)0x0));
        puVar7 = (undefined4 *)puVar7[1]) {
      ADDONSTATELIST_LoadAddOnsTxt();
    }
  }
  else {
    local_18 = param_1;
    if ((((uint)DAT_00be1bd8 & 1) != 0) ||
       (puVar7 = DAT_00be1bd8, DAT_00be1bd8 == (undefined4 *)0x0)) {
      puVar7 = (undefined4 *)0x0;
    }
LAB_0051ec30:
    if ((((uint)puVar7 & 1) == 0) && (puVar7 != (undefined4 *)0x0)) {
      iVar4 = SStr_CmpNI(param_1,puVar7[2],0x7fffffff);
      if (iVar4 != 0) goto code_r0x0051ec54;
      *(undefined1 *)(puVar7 + 3) = 0;
      puVar7[8] = 0;
      local_14 = puVar7;
      while ((uVar9 = puVar7[7], (uVar9 & 1) == 0 && (uVar9 != 0))) {
        ADDONSTATE_LinkAtOffset(uVar9);
        ADDONSTATE_UnlinkNode();
      }
      uVar9 = 0;
      param_1 = local_18;
      if (puVar7[10] != 0) {
        iVar4 = 0;
        do {
          while ((uVar3 = *(uint *)(puVar7[0xb] + iVar4 + 8), (uVar3 & 1) == 0 && (uVar3 != 0))) {
            (**(code **)puVar7[4])(uVar3);
          }
          uVar9 = uVar9 + 1;
          iVar4 = iVar4 + 0xc;
          param_1 = local_18;
        } while (uVar9 < (uint)puVar7[10]);
      }
    }
    else {
      puVar7 = (undefined4 *)SMem3_AllocThenZeroIfFlag8(0x38,s___AUADDONSTATELIST___00853910,0xfffffffe,8);
      if (puVar7 == (undefined4 *)0x0) {
        puVar7 = (undefined4 *)0x0;
      }
      else {
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        ADDONSTATE_InitHash();
      }
      ADDONSTATELIST_SpliceLink(puVar7,2,0);
      local_14 = puVar7;
      uVar5 = SStr_Dup(param_1,s_E__build_buildWoW_WoW_Source_UIU_00853808,0x3dc);
      puVar7[2] = uVar5;
    }
    uVar5 = realmName(param_1);
    SStr_PrintfVaStack(local_11c,0x104,s_WTF_Account__s__s__s_AddOns_txt_00853948,DAT_00be1c0c,uVar5);
    iVar4 = SFile2_LoadFile(0,local_11c,&local_c,0,1,1,0);
    if (iVar4 == 0) {
      SStr_PrintfVaStack(local_11c,0x104,s_WTF_Account__s_AddOns_txt_0085392c,DAT_00be1c0c);
      iVar4 = SFile2_LoadFile(0,local_11c,&local_c,0,1,1,0);
      if (iVar4 == 0) {
        return;
      }
      *(undefined1 *)(local_14 + 3) = 1;
    }
    local_10 = local_c;
    while (SStr_CopyTokenUntilDelim(&local_10,&local_51c,0x400,&DAT_00853928,0), *local_10 != '\0') {
      pcVar6 = &local_51c;
      cVar2 = local_51c;
      while (cVar2 != '\0') {
        if (cVar2 == ':') goto LAB_0051eda6;
        pcVar1 = pcVar6 + 1;
        pcVar6 = pcVar6 + 1;
        cVar2 = *pcVar1;
      }
      if (*pcVar6 == ':') {
LAB_0051eda6:
        *pcVar6 = '\0';
        cVar2 = pcVar6[1];
        while (pcVar1 = pcVar6 + 1, cVar2 == ' ') {
          cVar2 = pcVar6[2];
          pcVar6 = pcVar1;
        }
        if (*pcVar1 != '\0') {
          local_5 = 1;
          iVar4 = SStr_CmpNI(pcVar1,s_disabled_00853758,0x7fffffff);
          puVar7 = local_14;
          if (iVar4 == 0) {
            local_5 = 0;
          }
          if (local_14[0xd] != -1) {
            uVar9 = SStr_JenkinsHashNorm(&local_51c);
            puVar8 = *(uint **)(puVar7[0xb] + 8 + (uVar9 & puVar7[0xd]) * 0xc);
            if ((((uint)puVar8 & 1) != 0) || (puVar8 == (uint *)0x0)) {
              puVar8 = (uint *)0x0;
            }
            while ((((uint)puVar8 & 1) == 0 && (puVar8 != (uint *)0x0))) {
              if ((*puVar8 == uVar9) &&
                 (iVar4 = SStr_CmpNI(puVar8[5],&local_51c,0x7fffffff), iVar4 == 0))
              goto LAB_0051eeef;
              iVar4 = ADDONSTATE_LinkAtOffset(puVar8);
              puVar8 = *(uint **)(iVar4 + 4);
            }
          }
          uVar9 = SStr_JenkinsHashNorm(&local_51c);
          puVar8 = (uint *)ADDONSTATE_Insert(uVar9,0,0);
          *puVar8 = uVar9;
          StringPtr_assign(&local_51c);
LAB_0051eeef:
          *(undefined1 *)(puVar8 + 6) = local_5;
        }
      }
      if ((local_51c == '\0') || (*local_10 == '\0')) break;
    }
    SFile2_FreeBytes(local_c);
  }
  return;
code_r0x0051ec54:
  puVar7 = (undefined4 *)puVar7[1];
  goto LAB_0051ec30;
}

