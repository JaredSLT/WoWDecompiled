
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall ChatFrame_LoadChatCache(undefined4 param_1,int param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  undefined4 *puVar14;
  uint uVar15;
  char local_1bc;
  char local_bc [128];
  undefined1 local_3c [4];
  uint local_38;
  char *local_34;
  char *local_30;
  int local_2c;
  int local_28;
  char *local_24;
  uint local_20;
  char *local_1c;
  char *local_18;
  uint local_14;
  int local_10;
  char *local_c;
  uint local_8;
  
  local_18 = (char *)0x0;
  if ((param_2 != -1) && (iVar3 = OsFile_GetFileSizeLow(), iVar3 != 0)) {
    Crt_chkstk_Probe();
    iVar4 = OsFile_ReadFileRetry(iVar3,local_3c);
    if (iVar4 != 0) {
      (&stack0xfffffb38)[iVar3] = 0;
      uVar11 = 0;
      if (DAT_00b4fdd8 != 0) {
        do {
          iVar3 = *(int *)(DAT_00b4fddc + uVar11 * 4);
          if (iVar3 != 0) {
            SMem3_FreeLockedAlways1(iVar3,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x29e,0);
          }
          uVar11 = uVar11 + 1;
        } while (uVar11 < DAT_00b4fdd8);
      }
      PAD_FreePtrBuffer();
      DAT_00b4fdd4 = 0;
      DAT_00b4fdd8 = 0;
      DAT_00b4fddc = 0;
      local_10 = 0;
      local_14 = 0;
      local_24 = &stack0xfffffb38;
      SStr_CopyTokenUntilDelim();
      SStr_Len();
      iVar3 = SStr_CmpNI();
      pcVar1 = &stack0xfffffb38;
      if (iVar3 == 0) {
        iVar3 = SStr_Len();
        local_1c = local_bc + iVar3;
        SStr_CopyTokenUntilDelim();
        iVar3 = SStr_AtoiSigned();
        pcVar1 = local_24;
        if (1 < iVar3) {
          SStr_CopyTokenUntilDelim();
          SStr_Len();
          iVar3 = SStr_CmpNI();
          pcVar1 = local_24;
          if (iVar3 == 0) {
            iVar3 = SStr_Len();
            local_18 = local_bc + iVar3;
            SStr_CopyTokenUntilDelim();
            local_18 = (char *)SStr_AtoiSigned();
            pcVar1 = local_24;
          }
        }
      }
      local_24 = pcVar1;
      iVar3 = 10;
      puVar9 = &DAT_00b4fe70;
      do {
        iVar3 = iVar3 + -1;
        puVar14 = puVar9;
        for (iVar4 = 0x11; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar14 = 0;
          puVar14 = puVar14 + 1;
        }
        puVar9 = puVar9 + 0x26;
      } while (iVar3 != 0);
      do {
        SStr_CopyTokenUntilDelim();
        iVar3 = local_10;
        if (local_bc[0] != '\0') {
          if (local_10 == 0) {
            iVar3 = SStr_CmpNI();
            if (iVar3 == 0) {
              local_10 = 1;
            }
            else {
              iVar3 = SStr_CmpNI();
              if (iVar3 == 0) {
                local_10 = 2;
              }
              else {
                SStr_Len();
                iVar3 = SStr_CmpNI();
                if (iVar3 == 0) {
                  iVar3 = SStr_Len();
                  uVar11 = SStr_Len();
                  if (iVar3 + 2U <= uVar11) {
                    SStr_Len();
                    iVar3 = SStr_AtoiSigned();
                    if (iVar3 - 1U < 0xb) {
                      local_10 = 3;
                      local_14 = iVar3 - 1U;
                      goto LAB_00498d27;
                    }
                  }
                }
                else {
LAB_00498d27:
                  SStr_Len();
                  iVar3 = SStr_CmpNI();
                  if (iVar3 == 0) {
                    iVar3 = SStr_Len();
                    local_30 = local_bc + iVar3;
                    SStr_CopyTokenUntilDelim();
                    DAT_00b6e5e0 = SStr_AtoiSigned();
                  }
                  else {
                    SStr_Len();
                    iVar3 = SStr_CmpNI();
                    if (iVar3 == 0) {
                      iVar3 = SStr_Len();
                      local_34 = local_bc + iVar3;
                      SStr_CopyTokenUntilDelim();
                      iVar3 = SStr_CmpNI();
                      if (iVar3 == 0) {
                        Player_C_SetGuildRecruitmentMode();
                      }
                      else {
                        SStr_CmpNI();
                        Player_C_SetGuildRecruitmentMode();
                      }
                    }
                  }
                }
              }
            }
          }
          else if (local_10 == 3) {
            iVar4 = SStr_CmpNI();
            if (iVar4 == 0) {
              local_10 = 4;
            }
            else {
              iVar4 = SStr_CmpNI();
              if (iVar4 != 0) goto LAB_00498e90;
              local_10 = 5;
            }
          }
          else {
LAB_00498e90:
            iVar4 = SStr_CmpNI();
            if (iVar4 == 0) {
              if ((iVar3 == 4) || (iVar3 == 5)) {
                local_10 = 3;
              }
              else {
                local_10 = 0;
              }
            }
            else {
              local_c = local_bc;
              SStr_CopyTokenUntilDelim();
              uVar11 = local_14;
              if (local_1bc != '\0') {
                switch(local_10) {
                case 1:
                  SStr_CopyTokenUntilDelim();
                  uVar11 = DAT_00b4fdd8 + 1;
                  if ((DAT_00b4fdd8 < uVar11) && (DAT_00b4fdd4 < uVar11)) {
                    if (DAT_00b4fde0 == 0) {
                      ChatFrame_LoadChatCache_ClampPow2();
                    }
                    PAD_ReallocDwordArray();
                  }
                  iVar3 = DAT_00b4fddc + -4;
                  DAT_00b4fdd8 = uVar11;
                  uVar6 = SStr_Dup();
                  *(undefined4 *)(iVar3 + uVar11 * 4) = uVar6;
                  break;
                case 2:
                  iVar3 = 0;
                  uVar11 = 0;
                  do {
                    iVar4 = SStr_CmpNI();
                    if (iVar4 == 0) {
                      puVar12 = &DAT_00b4e518 + iVar3 * 0x43;
                      if (puVar12 != (undefined1 *)0x0) goto LAB_00499048;
                      break;
                    }
                    uVar11 = uVar11 + 0x43;
                    iVar3 = iVar3 + 1;
                  } while (uVar11 < 0x189a);
                  SStr_Len();
                  iVar3 = SStr_CmpNI();
                  if (iVar3 == 0) {
                    SStr_Len();
                    uVar11 = SStr_AtoiSigned();
                    if (((uVar11 != 0) && (uVar11 <= DAT_00b4e500)) &&
                       (puVar12 = (undefined1 *)(uVar11 * 0x43 + -0x43 + DAT_00b4e504),
                       puVar12 != (undefined1 *)0x0)) {
LAB_00499048:
                      SStr_CopyTokenUntilDelim();
                      uVar2 = SStr_AtoiSigned();
                      puVar12[0x40] = uVar2;
                      SStr_CopyTokenUntilDelim();
                      uVar2 = SStr_AtoiSigned();
                      puVar12[0x41] = uVar2;
                      SStr_CopyTokenUntilDelim();
                      uVar2 = SStr_AtoiSigned();
                      puVar12[0x42] = uVar2;
                    }
                  }
                  break;
                case 3:
                  iVar3 = SStr_CmpNI();
                  if (iVar3 == 0) {
                    SStr_CopyTokenUntilDelim();
                  }
                  else {
                    iVar3 = SStr_CmpNI();
                    if (iVar3 == 0) {
                      SStr_CopyTokenUntilDelim();
                      uVar6 = SStr_AtoiSigned();
                      (&DAT_00b4fed4)[local_14 * 0x26] = uVar6;
                    }
                    else {
                      iVar3 = SStr_CmpNI();
                      uVar11 = local_14;
                      if (iVar3 == 0) {
                        SStr_CopyTokenUntilDelim();
                        uVar11 = local_14;
                        iVar3 = local_14 * 0x98;
                        uVar2 = SStr_AtoiSigned();
                        *(undefined1 *)((int)&DAT_00b4fed8 + iVar3 + 2) = uVar2;
                        SStr_CopyTokenUntilDelim();
                        uVar2 = SStr_AtoiSigned();
                        *(undefined1 *)((int)&DAT_00b4fed8 + iVar3 + 1) = uVar2;
                        SStr_CopyTokenUntilDelim();
                        uVar2 = SStr_AtoiSigned();
                        *(undefined1 *)(&DAT_00b4fed8 + uVar11 * 0x26) = uVar2;
                        SStr_CopyTokenUntilDelim();
                        uVar2 = SStr_AtoiSigned();
                        *(undefined1 *)((int)&DAT_00b4fed8 + iVar3 + 3) = uVar2;
                      }
                      iVar3 = SStr_CmpNI();
                      if (iVar3 == 0) {
                        SStr_CopyTokenUntilDelim();
                        uVar6 = SStr_AtoiSigned();
                        (&DAT_00b4fedc)[uVar11 * 0x26] = uVar6;
                      }
                      iVar3 = SStr_CmpNI();
                      if (iVar3 == 0) {
                        SStr_CopyTokenUntilDelim();
                        uVar6 = SStr_AtoiSigned();
                        (&DAT_00b4fee0)[uVar11 * 0x26] = uVar6;
                      }
                      iVar3 = SStr_CmpNI();
                      if (iVar3 == 0) {
                        SStr_CopyTokenUntilDelim();
                        uVar6 = SStr_AtoiSigned();
                        (&DAT_00b4fee4)[uVar11 * 0x26] = uVar6;
                      }
                      iVar3 = SStr_CmpNI();
                      if (iVar3 == 0) {
                        SStr_CopyTokenUntilDelim();
                        local_38 = SStr_AtoiSigned();
                        local_8 = DAT_00c0df18;
                        local_20 = 0;
                        if (DAT_00c0df18 != 0) {
                          local_28 = 0;
                          do {
                            uVar11 = local_14;
                            if ((local_28 < 0) || ((int)DAT_00c0df18 <= (int)local_20)) {
                              piVar5 = (int *)0x0;
                            }
                            else {
                              piVar5 = (int *)(local_28 + DAT_00c0df14);
                            }
                            local_1c = (char *)*piVar5;
                            if ((local_38 & 1 << ((char)local_1c - 1U & 0x1f)) != 0) {
                              local_2c = piVar5[DAT_00c0e080 + 0xc];
                              uVar8 = 0;
                              if ((&DAT_00b4feb8)[local_14 * 0x26] != 0) {
                                do {
                                  if ((*(int *)((&DAT_00b4febc)[uVar11 * 0x26] + uVar8 * 4) != 0) &&
                                     (iVar3 = SStr_CmpNI(), iVar3 == 0)) goto LAB_004994cc;
                                  uVar8 = uVar8 + 1;
                                } while (uVar8 < (&DAT_00b4feb8)[uVar11 * 0x26]);
                              }
                              uVar8 = (&DAT_00b4feb8)[uVar11 * 0x26];
                              uVar15 = 0;
                              if (uVar8 != 0) {
                                piVar5 = (int *)(&DAT_00b4febc)[uVar11 * 0x26];
                                piVar7 = piVar5;
                                do {
                                  if (*piVar7 == 0) {
                                    iVar3 = SStr_Dup();
                                    piVar5[uVar15] = iVar3;
                                    *(char **)(uVar15 * 4 + (&DAT_00b4fecc)[uVar11 * 0x26]) =
                                         local_1c;
                                    goto LAB_004994cc;
                                  }
                                  uVar15 = uVar15 + 1;
                                  piVar7 = piVar7 + 1;
                                } while (uVar15 < uVar8);
                              }
                              uVar8 = uVar8 * 2;
                              if ((&DAT_00b4feb8)[uVar11 * 0x26] < uVar8) {
                                GrowPtrArray_PAD(uVar8 - (&DAT_00b4feb8)[uVar11 * 0x26],1);
                              }
                              (&DAT_00b4feb8)[uVar11 * 0x26] = uVar8;
                              uVar8 = (&DAT_00b4fec8)[uVar11 * 0x26];
                              uVar10 = (&DAT_00b4fec8)[uVar11 * 0x26] * 2;
                              if (uVar8 <= uVar10 && uVar10 - uVar8 != 0) {
                                HTagPtrVec_GrowByExtraCount(uVar10 - uVar8,1);
                              }
                              (&DAT_00b4fec8)[uVar11 * 0x26] = uVar10;
                              iVar3 = (&DAT_00b4febc)[uVar11 * 0x26];
                              uVar6 = SStr_Dup();
                              *(undefined4 *)(iVar3 + uVar15 * 4) = uVar6;
                              *(char **)((&DAT_00b4fecc)[uVar11 * 0x26] + uVar15 * 4) = local_1c;
                              uVar15 = uVar15 + 1;
                              if (uVar15 < (&DAT_00b4feb8)[uVar11 * 0x26]) {
                                do {
                                  *(undefined4 *)((&DAT_00b4febc)[uVar11 * 0x26] + uVar15 * 4) = 0;
                                  *(undefined4 *)((&DAT_00b4fecc)[uVar11 * 0x26] + uVar15 * 4) = 0;
                                  uVar15 = uVar15 + 1;
                                } while (uVar15 < (&DAT_00b4feb8)[uVar11 * 0x26]);
                              }
                            }
LAB_004994cc:
                            local_20 = local_20 + 1;
                            local_28 = local_28 + 0x54;
                          } while (local_20 < local_8);
                        }
                      }
                    }
                  }
                  break;
                case 4:
                  uVar8 = 0;
                  if ((&DAT_00b4feb8)[local_14 * 0x26] != 0) {
                    do {
                      if ((*(int *)((&DAT_00b4febc)[uVar11 * 0x26] + uVar8 * 4) != 0) &&
                         (iVar3 = SStr_CmpNI(), iVar3 == 0)) goto switchD_00498f0a_default;
                      uVar8 = uVar8 + 1;
                    } while (uVar8 < (&DAT_00b4feb8)[uVar11 * 0x26]);
                  }
                  uVar8 = (&DAT_00b4feb8)[uVar11 * 0x26];
                  uVar15 = 0;
                  if (uVar8 != 0) {
                    piVar5 = (int *)(&DAT_00b4febc)[uVar11 * 0x26];
                    piVar7 = piVar5;
                    do {
                      if (*piVar7 == 0) {
                        iVar3 = SStr_Dup();
                        piVar5[uVar15] = iVar3;
                        *(undefined4 *)(uVar15 * 4 + (&DAT_00b4fecc)[uVar11 * 0x26]) = 0;
                        goto switchD_00498f0a_default;
                      }
                      uVar15 = uVar15 + 1;
                      piVar7 = piVar7 + 1;
                    } while (uVar15 < uVar8);
                  }
                  uVar8 = uVar8 * 2;
                  if ((&DAT_00b4feb8)[uVar11 * 0x26] < uVar8) {
                    GrowPtrArray_PAD(uVar8 - (&DAT_00b4feb8)[uVar11 * 0x26],1);
                  }
                  (&DAT_00b4feb8)[uVar11 * 0x26] = uVar8;
                  uVar8 = (&DAT_00b4fec8)[uVar11 * 0x26];
                  uVar10 = (&DAT_00b4fec8)[uVar11 * 0x26] * 2;
                  if (uVar8 <= uVar10 && uVar10 - uVar8 != 0) {
                    HTagPtrVec_GrowByExtraCount(uVar10 - uVar8,1);
                  }
                  (&DAT_00b4fec8)[uVar11 * 0x26] = uVar10;
                  iVar3 = (&DAT_00b4febc)[uVar11 * 0x26];
                  uVar6 = SStr_Dup();
                  *(undefined4 *)(iVar3 + uVar15 * 4) = uVar6;
                  *(undefined4 *)((&DAT_00b4fecc)[uVar11 * 0x26] + uVar15 * 4) = 0;
                  uVar15 = uVar15 + 1;
                  if (uVar15 < (&DAT_00b4feb8)[uVar11 * 0x26]) {
                    do {
                      *(undefined4 *)((&DAT_00b4febc)[uVar11 * 0x26] + uVar15 * 4) = 0;
                      *(undefined4 *)((&DAT_00b4fecc)[uVar11 * 0x26] + uVar15 * 4) = 0;
                      uVar15 = uVar15 + 1;
                    } while (uVar15 < (&DAT_00b4feb8)[uVar11 * 0x26]);
                  }
                  break;
                case 5:
                  iVar3 = 0;
                  uVar11 = 0;
                  do {
                    iVar4 = SStr_CmpNI();
                    if (iVar4 == 0) {
                      *(undefined1 *)((int)&DAT_00b4fe70 + iVar3 + local_14 * 0x98) = 1;
                      break;
                    }
                    uVar11 = uVar11 + 0xc;
                    iVar3 = iVar3 + 1;
                  } while (uVar11 < 0x330);
                }
              }
            }
          }
        }
switchD_00498f0a_default:
      } while ((local_24 != (char *)0x0) && (*local_24 != '\0'));
      if ((int)local_18 < 2) {
        uVar8 = 0;
        uVar11 = 0;
        do {
          if (((&DAT_00805fb4)[uVar11] != '\0') &&
             ((int)local_18 < *(int *)((int)&DAT_00805fb8 + uVar11))) {
            *(undefined1 *)((int)&DAT_00b4fe70 + uVar8 + (uint)(9 < uVar8) * 0x98) = 1;
          }
          uVar11 = uVar11 + 0xc;
          uVar8 = uVar8 + 1;
        } while (uVar11 < 0x330);
      }
      FrameScript_SignalEvent();
      pbVar13 = &DAT_00b4e559;
      iVar3 = 0x5e;
      do {
        local_8 = (uint)pbVar13[-1];
        FrameScript_SignalEventArgs(0xe2,s__s_f_f_f_00844380,pbVar13 + -0x41,
                     (double)((float)local_8 * _DAT_008026c8),
                     (double)((float)*pbVar13 * _DAT_008026c8),
                     (double)((float)pbVar13[1] * _DAT_008026c8));
        pbVar13 = pbVar13 + 0x43;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      uVar11 = 0;
      if (DAT_00b4e500 != 0) {
        iVar3 = 0;
        do {
          iVar4 = iVar3 + DAT_00b4e504;
          local_8 = (uint)*(byte *)(iVar4 + 0x40);
          FrameScript_SignalEventArgs(0xe2,s__s_f_f_f_00844380,iVar4,(double)((float)local_8 * _DAT_008026c8),
                       (double)((float)*(byte *)(iVar4 + 0x41) * _DAT_008026c8),
                       (double)((float)*(byte *)(iVar3 + 0x42 + DAT_00b4e504) * _DAT_008026c8));
          uVar11 = uVar11 + 1;
          iVar3 = iVar3 + 0x43;
        } while (uVar11 < DAT_00b4e500);
      }
      goto LAB_00499a18;
    }
  }
  local_8 = DAT_00c0df18;
  local_20 = 0;
  if (DAT_00c0df18 != 0) {
    local_1c = (char *)0x0;
    uVar11 = DAT_00b4feb8;
    do {
      if (((int)local_1c < 0) || ((int)DAT_00c0df18 <= (int)local_20)) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)(local_1c + DAT_00c0df14);
      }
      if ((*(byte *)(piVar5 + 1) & 1) != 0) {
        DAT_00b6e5e0 = DAT_00b6e5e0 | 1 << ((char)*piVar5 - 1U & 0x1f);
        local_18 = (char *)*piVar5;
        uVar8 = 0;
        if (uVar11 != 0) {
          do {
            if ((*(int *)(DAT_00b4febc + uVar8 * 4) != 0) &&
               (iVar3 = SStr_CmpNI(), uVar11 = DAT_00b4feb8, iVar3 == 0)) goto LAB_00499919;
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar11);
        }
        uVar8 = 0;
        if (uVar11 != 0) {
          do {
            if (*(int *)(DAT_00b4febc + uVar8 * 4) == 0) {
              puVar9 = (undefined4 *)(DAT_00b4febc + uVar8 * 4);
              uVar6 = SStr_Dup();
              *puVar9 = uVar6;
              *(char **)(DAT_00b4fecc + uVar8 * 4) = local_18;
              uVar11 = DAT_00b4feb8;
              goto LAB_00499919;
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar11);
        }
        uVar15 = uVar11 * 2;
        if (uVar11 < uVar15) {
          GrowPtrArray_PAD(uVar11,1);
        }
        uVar11 = DAT_00b4fec8 * 2;
        DAT_00b4feb8 = uVar15;
        if ((DAT_00b4fec8 < uVar11) && (DAT_00b4fec4 < uVar11)) {
          iVar3 = DAT_00b4fed0;
          if (DAT_00b4fed0 == 0) {
            iVar3 = HashGrow_Pow2Clamp64();
          }
          HashGrow_AlignUp(uVar11,iVar3);
          PtrVec_H_SetCapExact();
        }
        puVar9 = (undefined4 *)(DAT_00b4febc + uVar8 * 4);
        DAT_00b4fec8 = uVar11;
        uVar6 = SStr_Dup();
        *puVar9 = uVar6;
        *(char **)(DAT_00b4fecc + uVar8 * 4) = local_18;
        uVar8 = uVar8 + 1;
        uVar11 = DAT_00b4feb8;
        if (uVar8 < DAT_00b4feb8) {
          do {
            *(undefined4 *)(DAT_00b4febc + uVar8 * 4) = 0;
            *(undefined4 *)(DAT_00b4fecc + uVar8 * 4) = 0;
            uVar8 = uVar8 + 1;
            uVar11 = DAT_00b4feb8;
          } while (uVar8 < DAT_00b4feb8);
        }
      }
LAB_00499919:
      local_20 = local_20 + 1;
      local_1c = local_1c + 0x54;
    } while (local_20 < local_8);
  }
  FrameScript_SignalEvent();
  pbVar13 = &DAT_00b4e559;
  iVar3 = 0x5e;
  do {
    local_8 = (uint)pbVar13[-1];
    FrameScript_SignalEventArgs(0xe2,s__s_f_f_f_00844380,pbVar13 + -0x41,(double)((float)local_8 * _DAT_008026c8),
                 (double)((float)*pbVar13 * _DAT_008026c8),
                 (double)((float)pbVar13[1] * _DAT_008026c8));
    pbVar13 = pbVar13 + 0x43;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (DAT_00b4e500 != 0) {
    iVar3 = 0;
    uVar11 = 0;
    do {
      iVar4 = DAT_00b4e504 + iVar3;
      local_8 = (uint)*(byte *)(iVar4 + 0x40);
      FrameScript_SignalEventArgs(0xe2,s__s_f_f_f_00844380,iVar4,(double)((float)local_8 * _DAT_008026c8),
                   (double)((float)*(byte *)(iVar4 + 0x41) * _DAT_008026c8),
                   (double)((float)*(byte *)(DAT_00b4e504 + 0x42 + iVar3) * _DAT_008026c8));
      uVar11 = uVar11 + 1;
      iVar3 = iVar3 + 0x43;
    } while (uVar11 < DAT_00b4e500);
  }
LAB_00499a18:
  DAT_00b6e5c8 = 1;
  ChatFrame_RejoinChannels();
  return;
}

