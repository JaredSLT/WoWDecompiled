
int __fastcall GetTradeSkillItemStats(undefined4 param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  undefined1 *puVar13;
  uint *puVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined *puVar17;
  undefined1 auStack_6b8 [512];
  undefined1 auStack_4b8 [128];
  char acStack_438 [512];
  undefined1 auStack_238 [128];
  undefined1 auStack_1b8 [64];
  undefined1 auStack_178 [32];
  undefined1 auStack_158 [32];
  int iStack_138;
  uint uStack_134;
  char acStack_130 [128];
  char acStack_b0 [128];
  uint uStack_30;
  int iStack_2c;
  int *piStack_28;
  uint *puStack_24;
  uint *puStack_20;
  undefined4 uStack_1c;
  char cStack_15;
  int iStack_14;
  
  uStack_1c = param_1;
  iVar4 = lua_isnumber();
  if (iVar4 == 0) {
    luaL_error(param_1,s_Usage__GetTradeSkillItemStats_in_0084e580);
    return 0;
  }
  lua_tonumber();
  iVar4 = TheTruncateItCalls();
  if ((DAT_00bde04c <= iVar4 - 1U) ||
     (piVar5 = *(int **)(DAT_00bddfc0 + (iVar4 - 1U) * 4), piVar5 == (int *)0x0)) {
    return 0;
  }
  iVar4 = *piVar5;
  if (((iVar4 < 0) || (DAT_00c0d78c < iVar4)) ||
     (piVar5 = *(int **)(DAT_00c0d788 + iVar4 * 4), piVar5 == (int *)0x0)) {
    return 0;
  }
  iStack_138 = *piVar5;
  uStack_134 = iStack_138 >> 0x1f | 0xb0000000;
  piVar5 = (int *)ItemStats_GetOrQuery(piVar5[0x67],&iStack_138,TradeSkill_RebuildRecipesIfFlag,0,0);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  iStack_14 = 0;
  piStack_28 = piVar5;
  if (piVar5[0xb] != 0) {
    SStr_PrintfVaStack(acStack_130,0x80,s_ITEM_QUALITY_d_DESC_0084c398,piVar5[7]);
    pcVar6 = (char *)FrameScript_GetText(0);
    SStr_CopyCapped(acStack_b0,pcVar6,0x80);
    if (*pcVar6 != '\0') {
      Lua_PushCStringOrNil();
      iStack_14 = 1;
    }
  }
  acStack_b0[0] = '\0';
  if (piVar5[0x65] == 0) goto switchD_004fe034_default;
  switch(piVar5[0x65]) {
  case 1:
    goto LAB_004fe083;
  case 2:
    uVar7 = FrameScript_GetText(0);
    break;
  case 3:
LAB_004fe083:
    uVar7 = FrameScript_GetText(0);
    break;
  case 4:
  case 5:
    uVar7 = FrameScript_GetText(0);
    break;
  default:
    goto switchD_004fe034_default;
  }
  SStr_CopyCapped(acStack_b0,uVar7,0x80);
  if (acStack_b0[0] != '\0') {
    Lua_PushCStringOrNil();
    iStack_14 = iStack_14 + 1;
  }
switchD_004fe034_default:
  if ((0 < piVar5[0x17]) && (*piVar5 != 1)) {
    if (piVar5[0x17] == 1) {
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(acStack_b0,uVar7,0x80);
    }
    else {
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(acStack_130,uVar7,0x80);
      SStr_PrintfVaStack(acStack_b0,0x80,acStack_130,piVar5[0x17]);
    }
    Lua_PushCStringOrNil();
    iStack_14 = iStack_14 + 1;
  }
  if (piVar5[0x6a] != 0) {
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(acStack_b0,uVar7,0x80);
    Lua_PushCStringOrNil();
    iStack_14 = iStack_14 + 1;
  }
  iVar4 = 0;
  puStack_24 = (uint *)0x0;
  piVar11 = DAT_00c0db90;
  puVar15 = puStack_24;
  if (0 < DAT_00c0db94) {
    do {
      if (((-1 < iVar4) && (iVar4 < DAT_00c0db94)) &&
         ((piVar11 != (int *)0x0 &&
          ((*piVar11 == *piVar5 && (puVar15 = (uint *)piVar11, piVar11[1] == piVar5[1])))))) break;
      iVar4 = iVar4 + 1;
      piVar11 = piVar11 + 0x1d;
      puVar15 = puStack_24;
    } while (iVar4 < DAT_00c0db94);
  }
  puStack_24 = puVar15;
  puVar15 = puStack_24;
  if (piVar5[0xb] == 0x12) {
    if (((puStack_24 == (uint *)0x0) || ((char *)puStack_24[DAT_00c0e080 + 10] == (char *)0x0)) ||
       (*(char *)puStack_24[DAT_00c0e080 + 10] == '\0')) goto LAB_004fe3d0;
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(acStack_130,uVar7,0x80);
    SStr_PrintfVaStack(acStack_b0,0x80,acStack_130,piVar5[0x19],puStack_24[DAT_00c0e080 + 10]);
  }
  else {
    puStack_20 = (uint *)0x1;
    iStack_2c = 1;
    uVar8 = ItemStats_IndexedDwordOrZero();
    if ((uVar8 != 0) && ((uVar8 & 1 << ((byte)piVar5[1] & 0x1f)) == 0)) {
      if ((*piVar5 == 2) && (puVar15[2] != -1)) {
        iStack_2c = 0;
        if ((uVar8 & 1 << ((byte)puVar15[2] & 0x1f)) == 0) {
          puStack_20 = (uint *)0x0;
        }
      }
      else {
        puStack_20 = (uint *)0x0;
      }
    }
    if (*piVar5 == 6) {
      if ((((5 < DAT_00c0dc28) && (*(int *)(DAT_00c0dc24 + 0x18) != 0)) &&
          (pcVar12 = *(char **)(*(int *)(DAT_00c0dc24 + 0x18) + 0xc + DAT_00c0e080 * 4),
          pcVar12 != (char *)0x0)) && (*pcVar12 != '\0')) {
        if (iStack_2c == 0) {
          puVar17 = &DAT_00844538;
          pcVar6 = s__cffff2020_0084e4e0;
        }
        else {
          puVar17 = &DAT_00882748;
          pcVar6 = &DAT_00882748;
        }
LAB_004fe356:
        SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar6,pcVar12,puVar17);
        Lua_PushCStringOrNil();
        iStack_14 = iStack_14 + 1;
      }
    }
    else {
      pcVar6 = (char *)FrameScript_GetText(0);
      SStr_CopyCapped(acStack_130,pcVar6,0x80);
      if (*pcVar6 != '\0') {
        if (iStack_2c == 0) {
          puVar17 = &DAT_00844538;
          pcVar6 = s__cffff2020_0084e4e0;
        }
        else {
          puVar17 = &DAT_00882748;
          pcVar6 = &DAT_00882748;
        }
        pcVar12 = acStack_130;
        goto LAB_004fe356;
      }
    }
    if (((puStack_24 == (uint *)0x0) ||
        (pcVar6 = (char *)puStack_24[DAT_00c0e080 + 10], pcVar6 == (char *)0x0)) ||
       (*pcVar6 == '\0')) goto LAB_004fe3d0;
    if (puStack_20 == (uint *)0x0) {
      puVar17 = &DAT_00844538;
      pcVar12 = s__cffff2020_0084e4e0;
    }
    else {
      puVar17 = &DAT_00882748;
      pcVar12 = &DAT_00882748;
    }
    SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar12,pcVar6,puVar17);
  }
  Lua_PushCStringOrNil();
  iStack_14 = iStack_14 + 1;
LAB_004fe3d0:
  if (((float)piVar5[0x2e] != DAT_007ffd74) || ((float)piVar5[0x33] != DAT_007ffd74)) {
    if (piVar5[0x38] != 0) {
      SStr_PrintfVaStack(acStack_130,0x80,s_SPELL_SCHOOL_d_CAP_0084e4cc,piVar5[0x38]);
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(auStack_178,uVar7,0x40);
      SStr_AppendCapped(auStack_178,&DAT_0082ee00,0x40);
    }
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(acStack_130,uVar7,0x80);
    if (piVar5[0x38] == 0) {
      puStack_20 = (uint *)&DAT_00882748;
    }
    else {
      puStack_20 = (uint *)auStack_178;
    }
    uVar7 = TheTruncateItCalls();
    uVar9 = TheTruncateItCalls();
    SStr_PrintfVaStack(acStack_b0,0x80,s__d____d__s_s_0084e4b4,uVar9,uVar7,puStack_20,acStack_130);
    Lua_PushCStringOrNil();
    iStack_14 = iStack_14 + 1;
    if (*piVar5 == 2) {
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(acStack_130,uVar7,0x80);
      SStr_PrintfVaStack(acStack_b0,0x80,s__s__d_0084e4a4,acStack_130,piVar5[0x44] / 100);
      Lua_PushCStringOrNil();
      iStack_14 = iStack_14 + 1;
    }
  }
  if (0 < piVar5[0x3d]) {
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(acStack_130,uVar7,0x80);
    SStr_PrintfVaStack(acStack_b0,0x80,s__d__s_00847fdc,piVar5[0x3d],acStack_130);
    Lua_PushCStringOrNil();
    iStack_14 = iStack_14 + 1;
  }
  puVar15 = (uint *)(piVar5 + 0x3e);
  iVar4 = 2;
  piVar11 = piVar5 + 0x3f;
LAB_004fe5f6:
  if (*piVar11 == piVar5[0x3e]) goto code_r0x004fe5fa;
  iVar4 = 1;
  do {
    if (*puVar15 != 0) {
      SStr_PrintfVaStack(acStack_130,0x80,s_SPELL_SCHOOL_d_CAP_0084e4cc,iVar4);
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(auStack_158,uVar7,0x20);
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(acStack_130,uVar7,0x80);
      uVar8 = *puVar15;
      SStr_PrintfVaStack(acStack_b0,0x80,acStack_130,((int)uVar8 < 1) * '\x02' + '+',
                   (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f),auStack_158);
      Lua_PushCStringOrNil();
      iStack_14 = iStack_14 + 1;
    }
    iVar4 = iVar4 + 1;
    puVar15 = puVar15 + 1;
  } while (iVar4 < 7);
  goto LAB_004fe73a;
code_r0x004fe5fa:
  iVar4 = iVar4 + 1;
  piVar11 = piVar11 + 1;
  if (6 < iVar4) goto code_r0x004fe603;
  goto LAB_004fe5f6;
code_r0x004fe603:
  if (piVar5[0x3e] != 0) {
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(acStack_130,uVar7,0x80);
    uVar8 = *puVar15;
    SStr_PrintfVaStack(acStack_b0,0x80,acStack_130,((int)uVar8 < 1) * '\x02' + '+',
                 (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f));
    Lua_PushCStringOrNil();
    iStack_14 = iStack_14 + 1;
  }
LAB_004fe73a:
  puVar15 = (uint *)(piStack_28 + 0x24);
  iVar4 = 10;
  do {
    if (*puVar15 == 0) goto switchD_004fe76e_caseD_2;
    acStack_130[0] = '\0';
    switch(puVar15[-10]) {
    case 0:
      goto LAB_004fe803;
    case 1:
      uVar7 = FrameScript_GetText(0);
      break;
    default:
      goto switchD_004fe76e_caseD_2;
    case 3:
      uVar7 = FrameScript_GetText(0);
      break;
    case 4:
      goto LAB_004fe803;
    case 5:
      uVar7 = FrameScript_GetText(0);
      break;
    case 6:
      uVar7 = FrameScript_GetText(0);
      break;
    case 7:
LAB_004fe803:
      uVar7 = FrameScript_GetText(0);
    }
    SStr_CopyCapped(acStack_130,uVar7,0x80);
    if (acStack_130[0] != '\0') {
      uVar8 = *puVar15;
      SStr_PrintfVaStack(acStack_b0,0x80,acStack_130,((int)uVar8 < 1) * '\x02' + '+',
                   (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f));
      Lua_PushCStringOrNil();
      iStack_14 = iStack_14 + 1;
    }
switchD_004fe76e_caseD_2:
    puVar15 = puVar15 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  puStack_24 = (uint *)(piStack_28 + 0x51);
  puStack_20 = (uint *)0x5;
  do {
    uVar8 = puStack_24[-10];
    if (((0 < (int)uVar8) && ((int)uVar8 <= DAT_00c0d78c)) &&
       (iVar4 = *(int *)(DAT_00c0d788 + uVar8 * 4), iVar4 != 0)) {
      uVar8 = *puStack_24;
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(acStack_130,uVar7,0x80);
      SStr_PrintfVaStack(acStack_b0,0x80,acStack_130,*(undefined4 *)(iVar4 + 0x1e0 + DAT_00c0e080 * 4));
      if (uVar8 != 0) {
        if (*puStack_24 == 0xffffffff) {
          uVar7 = FrameScript_GetText(0);
          SStr_CopyCapped(auStack_178,uVar7,0x40);
        }
        else {
          uVar7 = FrameScript_GetText(0);
          SStr_CopyCapped(acStack_130,uVar7,0x80);
          SStr_PrintfVaStack(auStack_178,0x40,acStack_130,
                       (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f));
        }
        SStr_AppendCapped(acStack_b0,auStack_178,0x80);
      }
      Lua_PushCStringOrNil();
      iStack_14 = iStack_14 + 1;
    }
    puStack_24 = puStack_24 + 1;
    puStack_20 = (uint *)((int)puStack_20 + -1);
  } while (puStack_20 != (uint *)0x0);
  uVar7 = 0x90;
  uVar16 = TheActivePlayerGetter(0x90);
  iStack_2c = TheTypedLookup(uVar16,uVar7);
  if (iStack_2c == 0) {
    return iStack_14;
  }
  acStack_b0[0] = '\0';
  uVar8 = piStack_28[0xd];
  puStack_24 = (uint *)0x1;
  if (((uVar8 & uVar8 - 1) == 0) && ((piStack_28[0xc] & piStack_28[0xc] - 1U) == 0)) {
    iVar4 = 0;
    puVar15 = DAT_00c0ded8;
    uStack_30 = uVar8;
    if (0 < DAT_00c0dedc) {
      do {
        if ((iVar4 < 0) || (puVar14 = puVar15, DAT_00c0dedc <= iVar4)) {
          puVar14 = (uint *)0x0;
        }
        if (((puVar14[1] & 1) == 0) && ((uVar8 & 1 << ((char)*puVar14 - 1U & 0x1f)) != 0)) {
          puStack_20 = puVar15;
          SStr_PrintfVaStack(acStack_b0,0x80,&DAT_0084e3b0,puVar14[DAT_00c0e080 + 0x11]);
          if ((uint)*(byte *)(*(int *)(iStack_2c + 0x110) + 0x78) != *puVar14) {
            puStack_24 = (uint *)0x0;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        puStack_20 = puVar15 + 0x1d;
        puVar15 = puStack_20;
      } while (iVar4 < DAT_00c0dedc);
    }
    iVar4 = 0;
    if (0 < DAT_00c0def0) {
      puStack_20 = (uint *)piStack_28[0xc];
      puVar15 = DAT_00c0deec;
      do {
        if ((iVar4 < 0) || (puVar14 = puVar15, DAT_00c0def0 <= iVar4)) {
          puVar14 = (uint *)0x0;
        }
        if (((uint)puStack_20 & 1 << ((char)*puVar14 - 1U & 0x1f)) != 0) {
          SStr_AppendCapped(acStack_b0,puVar14[DAT_00c0e080 + 5],0x80);
          if ((uint)*(byte *)(*(int *)(iStack_2c + 0x110) + 0x79) != *puVar14) {
            puStack_24 = (uint *)0x0;
          }
          break;
        }
        iVar4 = iVar4 + 1;
        puVar15 = puVar15 + 0x11;
      } while (iVar4 < DAT_00c0def0);
    }
    if (acStack_b0[0] != '\0') {
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(acStack_130,uVar7,0x80);
      SStr_PrintfVaStack(auStack_1b8,0x80,acStack_130,acStack_b0);
      if (puStack_24 == (uint *)0x0) {
        puVar17 = &DAT_00844538;
        pcVar6 = s__cffff2020_0084e4e0;
        puVar13 = auStack_1b8;
      }
      else {
        pcVar6 = &DAT_00882748;
        puVar17 = &DAT_00882748;
        puVar13 = auStack_1b8;
      }
LAB_004feed8:
      SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar6,puVar13,puVar17);
      Lua_PushCStringOrNil();
      iStack_14 = iStack_14 + 1;
    }
  }
  else {
    puStack_24 = (uint *)0x1;
    uStack_30 = 1;
    iVar4 = 0;
    puVar15 = DAT_00c0ded8;
    if (0 < DAT_00c0dedc) {
      do {
        if ((iVar4 < 0) || (puVar14 = puVar15, DAT_00c0dedc <= iVar4)) {
          puVar14 = (uint *)0x0;
        }
        if (((puVar14[1] & 1) == 0) && ((uVar8 & 1 << ((char)*puVar14 - 1U & 0x1f)) == 0)) {
          puStack_24 = (uint *)0x0;
          break;
        }
        iVar4 = iVar4 + 1;
        puVar15 = puVar15 + 0x1d;
      } while (iVar4 < DAT_00c0dedc);
    }
    iVar4 = 0;
    if (0 < DAT_00c0def0) {
      puStack_20 = (uint *)piStack_28[0xc];
      puVar15 = DAT_00c0deec;
      do {
        if ((iVar4 < 0) || (puVar14 = puVar15, DAT_00c0def0 <= iVar4)) {
          puVar14 = (uint *)0x0;
        }
        if (((uint)puStack_20 & 1 << ((char)*puVar14 - 1U & 0x1f)) == 0) {
          uStack_30 = 0;
          break;
        }
        iVar4 = iVar4 + 1;
        puVar15 = puVar15 + 0x11;
      } while (iVar4 < DAT_00c0def0);
    }
    if (puStack_24 == (uint *)0x0) {
      iVar4 = 0;
      acStack_438[0] = '\0';
      bVar2 = true;
      puStack_24 = (uint *)0x0;
      if (0 < DAT_00c0dedc) {
        puStack_20 = (uint *)0x0;
        do {
          if (((int)puStack_20 < 0) || (DAT_00c0dedc <= iVar4)) {
            puVar15 = (uint *)0x0;
          }
          else {
            puVar15 = (uint *)((int)puStack_20 + (int)DAT_00c0ded8);
          }
          if (((puVar15[1] & 1) == 0) &&
             ((piStack_28[0xd] & 1 << ((char)*puVar15 - 1U & 0x1f)) != 0)) {
            if (!bVar2) {
              SStr_AppendCapped(acStack_438,&DAT_0084480c,0x200);
            }
            SStr_AppendCapped(acStack_438,puVar15[DAT_00c0e080 + 0x11],0x200);
            bVar2 = false;
            if ((uint)*(byte *)(*(int *)(iStack_2c + 0x110) + 0x78) == *puVar15) {
              puStack_24 = (uint *)0x1;
            }
          }
          iVar4 = iVar4 + 1;
          puStack_20 = puStack_20 + 0x1d;
        } while (iVar4 < DAT_00c0dedc);
        if (acStack_438[0] != '\0') {
          uVar7 = FrameScript_GetText(0);
          SStr_CopyCapped(acStack_130,uVar7,0x80);
          SStr_PrintfVaStack(auStack_6b8,0x200,acStack_130,acStack_438);
          if (puStack_24 == (uint *)0x0) {
            puVar17 = &DAT_00844538;
            pcVar6 = s__cffff2020_0084e4e0;
          }
          else {
            puVar17 = &DAT_00882748;
            pcVar6 = &DAT_00882748;
          }
          SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar6,auStack_6b8,puVar17);
          Lua_PushCStringOrNil();
          iStack_14 = iStack_14 + 1;
        }
      }
    }
    if (uStack_30 == 0) {
      iVar4 = 0;
      acStack_438[0] = '\0';
      bVar2 = true;
      puStack_24 = (uint *)0x0;
      if (0 < DAT_00c0def0) {
        puStack_20 = (uint *)0x0;
        do {
          if (((int)puStack_20 < 0) || (DAT_00c0def0 <= iVar4)) {
            puVar15 = (uint *)0x0;
          }
          else {
            puVar15 = (uint *)((int)puStack_20 + (int)DAT_00c0deec);
          }
          if ((piStack_28[0xc] & 1 << ((char)*puVar15 - 1U & 0x1f)) != 0) {
            if (!bVar2) {
              SStr_AppendCapped(acStack_438,&DAT_0084480c,0x200);
            }
            SStr_AppendCapped(acStack_438,puVar15[DAT_00c0e080 + 5],0x200);
            bVar2 = false;
            if ((uint)*(byte *)(*(int *)(iStack_2c + 0x110) + 0x79) == *puVar15) {
              puStack_24 = (uint *)0x1;
            }
          }
          iVar4 = iVar4 + 1;
          puStack_20 = puStack_20 + 0x11;
        } while (iVar4 < DAT_00c0def0);
        if (acStack_438[0] != '\0') {
          uVar7 = FrameScript_GetText(0);
          SStr_CopyCapped(acStack_130,uVar7,0x80);
          SStr_PrintfVaStack(auStack_6b8,0x200,acStack_130,acStack_438);
          if (puStack_24 == (uint *)0x0) {
            puVar17 = &DAT_00844538;
            pcVar6 = s__cffff2020_0084e4e0;
          }
          else {
            puVar17 = &DAT_00882748;
            pcVar6 = &DAT_00882748;
          }
          puVar13 = auStack_6b8;
          goto LAB_004feed8;
        }
      }
    }
  }
  iVar4 = piStack_28[0xf];
  iVar10 = piStack_28[0xe];
  if (0 < iVar4) {
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(acStack_130,uVar7,0x80);
    SStr_PrintfVaStack(auStack_238,0x80,acStack_130,iVar10);
    Lua_PushCStringOrNil();
    iVar10 = iStack_14;
    iStack_14 = iStack_14 + 1;
    if (1 < iVar4) {
      uVar7 = FrameScript_GetText(0);
      SStr_CopyCapped(acStack_130,uVar7,0x80);
      SStr_PrintfVaStack(auStack_238,0x80,acStack_130,iVar4);
      if (*(int *)(*(int *)(iStack_2c + 0x110) + 0x70) < iVar4) {
        puVar17 = &DAT_00844538;
        pcVar6 = s__cffff2020_0084e4e0;
      }
      else {
        puVar17 = &DAT_00882748;
        pcVar6 = &DAT_00882748;
      }
      SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar6,auStack_238,puVar17);
      Lua_PushCStringOrNil();
      iStack_14 = iVar10 + 2;
    }
  }
  iVar4 = iStack_14;
  if (piStack_28[0x10] != 0) {
    uVar7 = FrameScript_GetText(0);
    SStr_CopyCapped(acStack_130,uVar7,0x80);
    piVar5 = piStack_28;
    iVar10 = piStack_28[0x10];
    if ((iVar10 < 0) || (DAT_00c0d930 < iVar10)) {
      iVar10 = 0;
    }
    else {
      iVar10 = *(int *)(DAT_00c0d92c + iVar10 * 4);
    }
    if (piStack_28[0x11] == 0) {
      if (iVar10 == 0) {
        pcVar6 = s_UNKNOWN_00838044;
      }
      else {
        pcVar6 = *(char **)(iVar10 + 0xc + DAT_00c0e080 * 4);
      }
      SStr_PrintfVaStack(auStack_238,0x80,acStack_130,pcVar6);
    }
    else {
      if (iVar10 == 0) {
        pcVar6 = s_UNKNOWN_00838044;
      }
      else {
        pcVar6 = *(char **)(iVar10 + 0xc + DAT_00c0e080 * 4);
      }
      SStr_PrintfVaStack(auStack_238,0x80,acStack_130,pcVar6,piStack_28[0x11]);
    }
    iVar10 = ActivePlayer_SumU16PairAt848(piVar5[0x10]);
    if (iVar10 < piVar5[0x11]) {
      puVar17 = &DAT_00882748;
      pcVar6 = &DAT_00882748;
    }
    else {
      puVar17 = &DAT_00844538;
      pcVar6 = s__cffff2020_0084e4e0;
    }
    SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar6,auStack_238,puVar17);
    Lua_PushCStringOrNil();
    iStack_14 = iVar4 + 1;
  }
  iVar4 = piStack_28[0x12];
  iVar10 = iStack_14;
  if ((((iVar4 == 0) || (iVar4 < 0)) || (DAT_00c0d78c < iVar4)) ||
     (iVar1 = *(int *)(DAT_00c0d788 + iVar4 * 4), iVar1 == 0)) goto LAB_004ff215;
  cVar3 = Unit_TestSpellIdBitOrScan(iVar4);
  if (cVar3 == '\0') {
    cVar3 = Unit_SpellChainBitOrScan(piStack_28[0x12]);
    cStack_15 = '\0';
    if (cVar3 != '\0') goto LAB_004ff18e;
  }
  else {
LAB_004ff18e:
    cStack_15 = '\x01';
  }
  uVar7 = *(undefined4 *)(iVar1 + 0x1e0 + DAT_00c0e080 * 4);
  uVar9 = FrameScript_GetText(0);
  SStr_PrintfVaStack(auStack_1b8,0x80,uVar9,uVar7);
  if (cStack_15 == '\0') {
    puVar17 = &DAT_00844538;
    pcVar6 = s__cffff2020_0084e4e0;
  }
  else {
    puVar17 = &DAT_00882748;
    pcVar6 = &DAT_00882748;
  }
  SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar6,auStack_1b8,puVar17);
  Lua_PushCStringOrNil();
  iVar10 = iStack_14 + 1;
LAB_004ff215:
  iVar4 = piStack_28[0x13];
  if (iVar4 != 0) {
    cStack_15 = iVar4 <= (int)(uint)*(byte *)(*(int *)(iStack_2c + 0xe68) + 0x102b);
    uVar7 = Player_C_LocalizePvpRank(iVar4);
    uVar9 = FrameScript_GetText(0);
    SStr_PrintfVaStack(auStack_1b8,0x80,uVar9,uVar7);
    if (cStack_15 == '\0') {
      puVar17 = &DAT_00844538;
      pcVar6 = s__cffff2020_0084e4e0;
    }
    else {
      puVar17 = &DAT_00882748;
      pcVar6 = &DAT_00882748;
    }
    SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar6,auStack_1b8,puVar17);
    Lua_PushCStringOrNil();
    iVar10 = iVar10 + 1;
  }
  iVar4 = piStack_28[0x14];
  if (iVar4 != 0) {
    cStack_15 = (*(uint *)(*(int *)(iStack_2c + 0xe68) + 0x1034) & 1 << ((char)iVar4 - 1U & 0x1f))
                != 0;
    SStr_PrintfVaStack(auStack_1b8,0x80,s_PVP_MEDAL_d_0084e32c,iVar4);
    uVar7 = FrameScript_GetText(0);
    uVar9 = FrameScript_GetText(0);
    SStr_PrintfVaStack(auStack_4b8,0x80,uVar9,uVar7);
    if (cStack_15 == '\0') {
      puVar17 = &DAT_00844538;
      pcVar6 = s__cffff2020_0084e4e0;
    }
    else {
      puVar17 = &DAT_00882748;
      pcVar6 = &DAT_00882748;
    }
    SStr_PrintfVaStack(acStack_b0,0x80,s__s_s_s_008362d8,pcVar6,auStack_4b8,puVar17);
    Lua_PushCStringOrNil();
    iVar10 = iVar10 + 1;
  }
  return iVar10;
}

