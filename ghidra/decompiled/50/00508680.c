
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall SLURRED_SPEECH(char *param_1,char *param_2,uint param_3,float param_4)

{
  bool bVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  uint uVar10;
  undefined1 *puVar11;
  char local_124 [260];
  char *local_20;
  char *local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  char *local_c;
  float local_8;
  
  puVar11 = &stack0xfffffed0;
  if (param_1 == (char *)0x0) {
    return 0;
  }
  cVar3 = *param_1;
  bVar1 = true;
  local_20 = param_2;
  uVar5 = param_3;
  do {
    if ((cVar3 == '\0') || (uVar5 < 2)) {
      *param_2 = '\0';
      uVar5 = CRandom__uint32();
      local_8 = (float)(uVar5 & 0x7fffff | 0x3f800000);
      if (local_8 - _DAT_007ff9d8 < param_4 * _DAT_008029b0) {
        Crt_chkstk_Probe();
        pcVar9 = local_20;
        SStr_CopyCapped(&stack0xfffffed0,local_20,0x7fffffff);
        uVar6 = FrameScript_GetText(0);
        SStr_PrintfVaStack(pcVar9,param_3,uVar6,puVar11);
      }
      return 1;
    }
    *param_2 = cVar3;
    pcVar9 = param_2 + 1;
    param_1 = param_1 + 1;
    uVar10 = uVar5 - 1;
    local_1c = pcVar9;
    local_18 = uVar10;
    local_c = param_1;
    switch(cVar3) {
    case ' ':
      bVar1 = true;
      goto LAB_005089c7;
    case 'S':
    case 's':
      if (bVar1) {
        if ((1 < uVar10) && (iVar4 = SlurredSpeech_IsSlurrableChar(), iVar4 != 0)) {
          uVar5 = DAT_00882668 >> 8 & 0xff;
          uVar10 = DAT_00882668 >> 0x10 & 0xff;
          iVar4 = (DAT_00882668 >> 0x18) - 4;
          local_10 = uVar10 - 0xc;
          if (iVar4 < 0) {
            iVar4 = (DAT_00882668 >> 0x18) + 0xb8;
          }
          local_14 = uVar5 - 0x18;
          if ((int)local_10 < 0) {
            local_10 = uVar10 + 200;
          }
          uVar10 = (DAT_00882668 & 0xff) - 0x1c;
          if ((int)local_14 < 0) {
            local_14 = uVar5 + 0xd4;
          }
          if ((int)uVar10 < 0) {
            uVar10 = (DAT_00882668 & 0xff) + 0xd8;
          }
          DAT_00882664 = DAT_00882664 +
                         ((*(uint *)(&DAT_00802700 + local_14) >> 0x1d |
                          *(uint *)(&DAT_00802700 + local_14) << 3) ^
                          (*(uint *)(&DAT_00802700 + local_10) >> 0x1e |
                          *(uint *)(&DAT_00802700 + local_10) << 2) ^
                          *(uint *)(&DAT_00802700 + uVar10) ^
                         (*(uint *)(&DAT_00802700 + iVar4) >> 0x1f |
                         *(uint *)(&DAT_00802700 + iVar4) * 2));
          local_8 = (float)(DAT_00882664 & 0x7fffff | 0x3f800000);
          DAT_00882668 = ((iVar4 << 8 | local_10) << 8 | local_14) << 8 | uVar10;
          param_1 = local_c;
          pcVar9 = local_1c;
          uVar10 = local_18;
          if (local_8 - _DAT_007ff9d8 < param_4) {
            cVar3 = *local_c;
            local_124[0] = 's';
            local_124[1] = 0x68;
            iVar4 = 2;
            if (cVar3 != '\0') {
              iVar2 = 2 - (int)local_c;
              pcVar9 = local_c;
              do {
                if (cVar3 == ' ') break;
                pcVar9[(int)(local_124 + iVar2)] = cVar3;
                cVar3 = pcVar9[1];
                iVar4 = iVar4 + 1;
                pcVar9 = pcVar9 + 1;
              } while (cVar3 != '\0');
            }
            local_124[iVar4] = '\0';
            cVar3 = ChatFrame_FilterProfanity();
            param_1 = local_c;
            pcVar9 = local_1c;
            uVar10 = local_18;
            if (cVar3 == '\0') {
              *local_1c = 'h';
              pcVar9 = local_1c + 1;
              uVar10 = local_18 - 1;
            }
          }
        }
      }
      else if ((1 < uVar10) && (*param_1 == ' ')) {
        uVar8 = DAT_00882668 >> 8 & 0xff;
        uVar7 = DAT_00882668 >> 0x10 & 0xff;
        iVar4 = (DAT_00882668 >> 0x18) - 4;
        local_10 = uVar7 - 0xc;
        if (iVar4 < 0) {
          iVar4 = (DAT_00882668 >> 0x18) + 0xb8;
        }
        local_14 = uVar8 - 0x18;
        if ((int)local_10 < 0) {
          local_10 = uVar7 + 200;
        }
        uVar7 = (DAT_00882668 & 0xff) - 0x1c;
        if ((int)local_14 < 0) {
          local_14 = uVar8 + 0xd4;
        }
        if ((int)uVar7 < 0) {
          uVar7 = (DAT_00882668 & 0xff) + 0xd8;
        }
        DAT_00882664 = DAT_00882664 +
                       ((*(uint *)(&DAT_00802700 + local_14) >> 0x1d |
                        *(uint *)(&DAT_00802700 + local_14) << 3) ^
                        (*(uint *)(&DAT_00802700 + local_10) >> 0x1e |
                        *(uint *)(&DAT_00802700 + local_10) << 2) ^ *(uint *)(&DAT_00802700 + uVar7)
                       ^ (*(uint *)(&DAT_00802700 + iVar4) >> 0x1f |
                         *(uint *)(&DAT_00802700 + iVar4) * 2));
        local_8 = (float)(DAT_00882664 & 0x7fffff | 0x3f800000);
        DAT_00882668 = ((iVar4 << 8 | local_10) << 8 | local_14) << 8 | uVar7;
        if (local_8 - _DAT_007ff9d8 < param_4) {
          *pcVar9 = 'h';
          pcVar9 = param_2 + 2;
          uVar10 = uVar5 - 2;
        }
      }
      break;
    case '|':
      if ((*param_1 == 'c') && (local_10 = SStr_FindSubstrCmpN(), local_10 != 0)) {
        uVar8 = (local_10 - (int)local_c) + 2;
        if (uVar10 <= uVar8) {
          uVar8 = uVar5 - 2;
        }
        SStr_CopyCapped(pcVar9,local_c,uVar8 + 1);
        local_c = (char *)(local_10 + 2);
        param_1 = local_c;
        pcVar9 = pcVar9 + uVar8;
        uVar10 = uVar10 - uVar8;
      }
    }
    bVar1 = false;
LAB_005089c7:
    cVar3 = *param_1;
    param_2 = pcVar9;
    uVar5 = uVar10;
  } while( true );
}

