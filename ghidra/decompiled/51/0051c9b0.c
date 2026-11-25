
void __fastcall ParseAddOnToc(uint param_1)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char local_a2c;
  char local_a2b;
  char local_a2a;
  char local_a29 [1021];
  undefined1 local_62c [260];
  char local_528 [260];
  char local_424 [260];
  char local_320 [260];
  char local_21c [260];
  char local_118 [260];
  char *local_14;
  char *local_10;
  uint *local_c;
  char *local_8;
  
  if (DAT_00be1b84 != 0xffffffff) {
    uVar3 = SStr_JenkinsHashNorm(param_1);
    puVar6 = *(uint **)(DAT_00be1b7c + 8 + (DAT_00be1b84 & uVar3) * 0xc);
    if ((((uint)puVar6 & 1) != 0) || (puVar6 == (uint *)0x0)) {
      puVar6 = (uint *)0x0;
    }
    for (; (((uint)puVar6 & 1) == 0 && (puVar6 != (uint *)0x0));
        puVar6 = *(uint **)((int)puVar6 + *(int *)(DAT_00be1b7c + (DAT_00be1b84 & uVar3) * 0xc) + 4)
        ) {
      if ((*puVar6 == uVar3) && (iVar4 = SStr_CmpNI(puVar6[5],param_1,0x7fffffff), iVar4 == 0)) {
        return;
      }
    }
  }
  SStr_PrintfVaStack(local_62c,0x104,s_Interface_AddOns__s__s_toc_00853840,param_1,param_1);
  iVar4 = SFile2_LoadFile(0,local_62c,&local_14,0,1,1,0);
  if (iVar4 != 0) {
    local_10 = local_14;
    if (((*local_14 == -0x11) && (local_14[1] == -0x45)) && (local_14[2] == -0x41)) {
      local_10 = local_14 + 3;
    }
    uVar3 = SStr_JenkinsHashNorm(param_1);
    if (DAT_00be1b84 == 0xffffffff) {
      UIADDON_InitFourBuckets_TagDddd();
    }
    uVar8 = DAT_00be1b84 & uVar3;
    iVar4 = UIADDON_RehashIfChainOver13(uVar8);
    if (iVar4 != 0) {
      uVar8 = DAT_00be1b84 & uVar3;
    }
    puVar6 = (uint *)(**(code **)(DAT_00be1b60 + 4))(DAT_00be1b7c + uVar8 * 0xc,0,0);
    local_c = puVar6;
    ParseAddOnToc_SpliceNode(puVar6,2,0);
    *puVar6 = uVar3;
    uVar3 = puVar6[5];
    if (uVar3 != param_1) {
      if (uVar3 != 0) {
        SMem3_FreeLockedAlways1(uVar3,s__________storm_h_stpl_h_008362c0,0x8c2,0);
      }
      uVar3 = SStr_Dup(param_1,s__________storm_h_stpl_h_008362c0,0x8c3);
      puVar6[5] = uVar3;
    }
    if (puVar6[0x2f] != 0xffffffff) {
      local_8 = (char *)SStr_JenkinsHashNorm(s_Title_00853838);
      puVar7 = *(undefined4 **)(puVar6[0x2d] + 8 + (puVar6[0x2f] & (uint)local_8) * 0xc);
      if ((((uint)puVar7 & 1) != 0) || (puVar7 == (undefined4 *)0x0)) {
        puVar7 = (undefined4 *)0x0;
      }
      while ((((uint)puVar7 & 1) == 0 && (puVar7 != (undefined4 *)0x0))) {
        if (((char *)*puVar7 == local_8) &&
           (iVar4 = SStr_CmpNI(puVar7[5],s_Title_00853838,0x7fffffff), iVar4 == 0))
        goto LAB_0051cbd0;
        iVar4 = UIADDON_METADATA_LinkAtOffset(puVar7);
        puVar7 = *(undefined4 **)(iVar4 + 4);
      }
    }
    uVar5 = SStr_JenkinsHashNorm(s_Title_00853838);
    puVar7 = (undefined4 *)Chain13_string_insert(uVar5,s_Title_00853838,0,0);
LAB_0051cbd0:
    if (puVar7[6] != 0) {
      SMem3_FreeLockedAlways1(puVar7[6],s_E__build_buildWoW_WoW_Source_UIU_00853808,0x62,0);
    }
    uVar5 = SStr_Dup(param_1,s_E__build_buildWoW_WoW_Source_UIU_00853808,99);
    puVar7[6] = uVar5;
    uVar3 = ParseAddOnToc_CountEntries();
    local_c[0xd] = uVar3;
    do {
      SStr_CopyTokenUntilDelim(&local_10,&local_a2c,0x400,&DAT_0082edfc,0);
      if (local_a2c == '#') {
        if (local_a2b == '#') {
          pcVar9 = &local_a2a;
          cVar1 = local_a2a;
          while (cVar1 == ' ') {
            pcVar10 = pcVar9 + 1;
            pcVar9 = pcVar9 + 1;
            cVar1 = *pcVar10;
          }
          uVar5 = SStr_Len(s_Interface__008537fc);
          iVar4 = SStr_CmpNI(pcVar9,s_Interface__008537fc,uVar5);
          if (iVar4 == 0) {
            if (*pcVar9 != ':') {
              do {
                pcVar10 = pcVar9;
                pcVar9 = pcVar10 + 1;
              } while (pcVar10[1] != ':');
              pcVar9 = pcVar10 + 2;
            }
            for (; (*pcVar9 == ':' || (*pcVar9 == ' ')); pcVar9 = pcVar9 + 1) {
            }
            uVar3 = SStr_AtoiUnsigned(pcVar9);
            local_c[7] = uVar3;
          }
          else {
            iVar4 = SStr_CmpNI(pcVar9,s_Title_00853838,5);
            if ((((iVar4 == 0) || (iVar4 = SStr_CmpNI(pcVar9,s_Notes_008537f4,5), iVar4 == 0)) ||
                (iVar4 = SStr_CmpNI(pcVar9,s_Author_008537ec,6), iVar4 == 0)) ||
               ((iVar4 = SStr_CmpNI(pcVar9,s_Version_008537e4,7), iVar4 == 0 ||
                (iVar4 = SStr_CmpNI(pcVar9,&DAT_008537e0,2), iVar4 == 0)))) {
              AddOn_StoreLocalizedField();
            }
            else {
              uVar5 = SStr_Len(s_Revision__008537d4);
              iVar4 = SStr_CmpNI(pcVar9,s_Revision__008537d4,uVar5);
              if (iVar4 == 0) {
                if (*pcVar9 != ':') {
                  do {
                    pcVar10 = pcVar9;
                    pcVar9 = pcVar10 + 1;
                  } while (pcVar10[1] != ':');
                  pcVar9 = pcVar10 + 2;
                }
                for (; (*pcVar9 == ':' || (*pcVar9 == ' ')); pcVar9 = pcVar9 + 1) {
                }
                uVar3 = SStr_AtoiUnsigned(pcVar9);
                local_c[8] = uVar3;
              }
              else {
                uVar5 = SStr_Len(s_OptionalDep_008537c8);
                iVar4 = SStr_CmpNI(pcVar9,s_OptionalDep_008537c8,uVar5);
                if (iVar4 == 0) {
                  cVar1 = *pcVar9;
                  while (cVar1 != '\0') {
                    if (cVar1 == ':') goto LAB_0051cd87;
                    pcVar10 = pcVar9 + 1;
                    pcVar9 = pcVar9 + 1;
                    cVar1 = *pcVar10;
                  }
                  if (*pcVar9 == ':') {
LAB_0051cd87:
                    local_8 = pcVar9 + 1;
                    while (SStr_CopyTokenUntilDelim(&local_8,local_528,0x104,&DAT_008537c4,0), puVar6 = local_c,
                          local_528[0] != '\0') {
                      uVar3 = local_c[0xf] + 1;
                      if (local_c[0xe] < uVar3) {
                        uVar8 = local_c[0x11];
                        if (uVar8 == 0) {
                          if (uVar3 < 0x40) {
                            uVar8 = uVar3;
                            for (uVar2 = local_c[0xf] & uVar3; uVar2 != 0; uVar2 = uVar2 - 1 & uVar2
                                ) {
                              uVar8 = uVar2;
                            }
                            if (uVar8 == 0) {
                              uVar8 = 1;
                            }
                          }
                          else {
                            local_c[0x11] = 0x40;
                            uVar8 = 0x40;
                          }
                        }
                        if (uVar3 % uVar8 != 0) {
                          uVar3 = (uVar8 - uVar3 % uVar8) + uVar3;
                        }
                        PAD_ReallocDwordArray(uVar3);
                      }
                      uVar3 = puVar6[0xf];
                      uVar8 = puVar6[0x10];
                      puVar6[0xf] = uVar3 + 1;
                      uVar5 = SStr_Dup(local_528,s_E__build_buildWoW_WoW_Source_UIU_00853808,
                                           0x1a3);
                      *(undefined4 *)(uVar8 + uVar3 * 4) = uVar5;
                      if ((local_528[0] == '\0') || (*local_8 == '\0')) break;
                    }
                  }
                }
                else {
                  uVar5 = SStr_Len(s_RequiredDep_008537b8);
                  iVar4 = SStr_CmpNI(pcVar9,s_RequiredDep_008537b8,uVar5);
                  if (iVar4 != 0) {
                    uVar5 = SStr_Len(&DAT_008537b4);
                    iVar4 = SStr_CmpNI(pcVar9,&DAT_008537b4,uVar5);
                    if (iVar4 != 0) {
                      uVar5 = SStr_Len(s_LoadWith__008537a8);
                      iVar4 = SStr_CmpNI(pcVar9,s_LoadWith__008537a8,uVar5);
                      if (iVar4 == 0) {
                        cVar1 = *pcVar9;
                        while (cVar1 != '\0') {
                          if (cVar1 == ':') goto LAB_0051ced5;
                          pcVar10 = pcVar9 + 1;
                          pcVar9 = pcVar9 + 1;
                          cVar1 = *pcVar10;
                        }
                        if (*pcVar9 == ':') {
LAB_0051ced5:
                          local_8 = pcVar9 + 1;
                          while (SStr_CopyTokenUntilDelim(&local_8,local_118,0x104,&DAT_008537c4,0),
                                puVar6 = local_c, local_118[0] != '\0') {
                            uVar3 = local_c[0x17] + 1;
                            if (local_c[0x16] < uVar3) {
                              uVar8 = local_c[0x19];
                              if (uVar8 == 0) {
                                if (uVar3 < 0x40) {
                                  uVar8 = uVar3;
                                  for (uVar2 = local_c[0x17] & uVar3; uVar2 != 0;
                                      uVar2 = uVar2 - 1 & uVar2) {
                                    uVar8 = uVar2;
                                  }
                                  if (uVar8 == 0) {
                                    uVar8 = 1;
                                  }
                                }
                                else {
                                  local_c[0x19] = 0x40;
                                  uVar8 = 0x40;
                                }
                              }
                              if (uVar3 % uVar8 != 0) {
                                uVar3 = (uVar8 - uVar3 % uVar8) + uVar3;
                              }
                              PAD_ReallocDwordArray(uVar3);
                            }
                            uVar3 = puVar6[0x17];
                            uVar8 = puVar6[0x18];
                            puVar6[0x17] = uVar3 + 1;
                            uVar5 = SStr_Dup(local_118,
                                                 s_E__build_buildWoW_WoW_Source_UIU_00853808,0x1bc);
                            *(undefined4 *)(uVar8 + uVar3 * 4) = uVar5;
                            if ((local_118[0] == '\0') || (*local_8 == '\0')) break;
                          }
                        }
                      }
                      else {
                        uVar5 = SStr_Len(s_SavedVariables__00853798);
                        iVar4 = SStr_CmpNI(pcVar9,s_SavedVariables__00853798,uVar5);
                        if (iVar4 == 0) {
                          cVar1 = *pcVar9;
                          while (cVar1 != ':') {
                            pcVar10 = pcVar9 + 1;
                            pcVar9 = pcVar9 + 1;
                            cVar1 = *pcVar10;
                          }
                          local_8 = pcVar9 + 1;
                          while (SStr_CopyTokenUntilDelim(&local_8,local_424,0x104,&DAT_008537c4,0),
                                puVar6 = local_c, local_424[0] != '\0') {
                            uVar3 = local_c[0x1b] + 1;
                            if (local_c[0x1a] < uVar3) {
                              uVar8 = local_c[0x1d];
                              if (uVar8 == 0) {
                                if (uVar3 < 0x40) {
                                  uVar8 = uVar3;
                                  for (uVar2 = local_c[0x1b] & uVar3; uVar2 != 0;
                                      uVar2 = uVar2 - 1 & uVar2) {
                                    uVar8 = uVar2;
                                  }
                                  if (uVar8 == 0) {
                                    uVar8 = 1;
                                  }
                                }
                                else {
                                  local_c[0x1d] = 0x40;
                                  uVar8 = 0x40;
                                }
                              }
                              if (uVar3 % uVar8 != 0) {
                                uVar3 = (uVar8 - uVar3 % uVar8) + uVar3;
                              }
                              PAD_ReallocDwordArray(uVar3);
                            }
                            uVar3 = puVar6[0x1b];
                            uVar8 = puVar6[0x1c];
                            puVar6[0x1b] = uVar3 + 1;
                            uVar5 = SStr_Dup(local_424,
                                                 s_E__build_buildWoW_WoW_Source_UIU_00853808,0x1c7);
                            *(undefined4 *)(uVar8 + uVar3 * 4) = uVar5;
                            if ((local_424[0] == '\0') || (*local_8 == '\0')) break;
                          }
                        }
                        else {
                          uVar5 = SStr_Len(s_SavedVariablesPerCharacter__0085377c);
                          iVar4 = SStr_CmpNI(pcVar9,s_SavedVariablesPerCharacter__0085377c,uVar5);
                          if (iVar4 == 0) {
                            cVar1 = *pcVar9;
                            while (cVar1 != ':') {
                              pcVar10 = pcVar9 + 1;
                              pcVar9 = pcVar9 + 1;
                              cVar1 = *pcVar10;
                            }
                            local_8 = pcVar9 + 1;
                            while (SStr_CopyTokenUntilDelim(&local_8,local_21c,0x104,&DAT_008537c4,0),
                                  puVar6 = local_c, local_21c[0] != '\0') {
                              uVar3 = local_c[0x1f] + 1;
                              if (local_c[0x1e] < uVar3) {
                                uVar8 = local_c[0x21];
                                if (uVar8 == 0) {
                                  if (uVar3 < 0x40) {
                                    uVar8 = uVar3;
                                    for (uVar2 = local_c[0x1f] & uVar3; uVar2 != 0;
                                        uVar2 = uVar2 - 1 & uVar2) {
                                      uVar8 = uVar2;
                                    }
                                    if (uVar8 == 0) {
                                      uVar8 = 1;
                                    }
                                  }
                                  else {
                                    local_c[0x21] = 0x40;
                                    uVar8 = 0x40;
                                  }
                                }
                                if (uVar3 % uVar8 != 0) {
                                  uVar3 = (uVar8 - uVar3 % uVar8) + uVar3;
                                }
                                PAD_ReallocDwordArray(uVar3);
                              }
                              uVar3 = puVar6[0x1f];
                              uVar8 = puVar6[0x20];
                              puVar6[0x1f] = uVar3 + 1;
                              uVar5 = SStr_Dup(local_21c,
                                                   s_E__build_buildWoW_WoW_Source_UIU_00853808,0x1d1
                                                  );
                              *(undefined4 *)(uVar8 + uVar3 * 4) = uVar5;
                              if ((local_21c[0] == '\0') || (*local_8 == '\0')) break;
                            }
                          }
                          else {
                            uVar5 = SStr_Len(s_DefaultState__0085376c);
                            iVar4 = SStr_CmpNI(pcVar9,s_DefaultState__0085376c,uVar5);
                            if (iVar4 == 0) {
                              if (*pcVar9 != ':') {
                                do {
                                  pcVar10 = pcVar9;
                                  pcVar9 = pcVar10 + 1;
                                } while (pcVar10[1] != ':');
                                pcVar9 = pcVar10 + 2;
                              }
                              for (; (*pcVar9 == ':' || (*pcVar9 == ' ')); pcVar9 = pcVar9 + 1) {
                              }
                              iVar4 = SStr_CmpNI(pcVar9,s_enabled_00853764,0x7fffffff);
                              if (iVar4 == 0) {
                                *(undefined1 *)((int)local_c + 0x2b) = 1;
                              }
                              iVar4 = SStr_CmpNI(pcVar9,s_disabled_00853758,0x7fffffff);
                              if (iVar4 == 0) {
                                *(undefined1 *)((int)local_c + 0x2b) = 0;
                              }
                            }
                            else {
                              uVar5 = SStr_Len(s_LoadOnDemand__00853748);
                              iVar4 = SStr_CmpNI(pcVar9,s_LoadOnDemand__00853748,uVar5);
                              if (iVar4 == 0) {
                                if (*pcVar9 != ':') {
                                  do {
                                    pcVar10 = pcVar9;
                                    pcVar9 = pcVar10 + 1;
                                  } while (pcVar10[1] != ':');
                                  pcVar9 = pcVar10 + 2;
                                }
                                for (; (*pcVar9 == ':' || (*pcVar9 == ' ')); pcVar9 = pcVar9 + 1) {
                                }
                                iVar4 = FrameXML_ParseBool();
                                *(bool *)(local_c + 0xb) = iVar4 != 0;
                              }
                              else {
                                uVar5 = SStr_Len(s_Secure__00853740);
                                iVar4 = SStr_CmpNI(pcVar9,s_Secure__00853740,uVar5);
                                if (iVar4 == 0) {
                                  if (*pcVar9 != ':') {
                                    do {
                                      pcVar10 = pcVar9;
                                      pcVar9 = pcVar10 + 1;
                                    } while (pcVar10[1] != ':');
                                    pcVar9 = pcVar10 + 2;
                                  }
                                  for (; (*pcVar9 == ':' || (*pcVar9 == ' ')); pcVar9 = pcVar9 + 1)
                                  {
                                  }
                                  iVar4 = FrameXML_ParseBool();
                                  *(bool *)(local_c + 10) = iVar4 != 0;
                                }
                              }
                            }
                          }
                        }
                      }
                      goto LAB_0051d3d0;
                    }
                  }
                  cVar1 = *pcVar9;
                  while (cVar1 != '\0') {
                    if (cVar1 == ':') goto LAB_0051d2f5;
                    pcVar10 = pcVar9 + 1;
                    pcVar9 = pcVar9 + 1;
                    cVar1 = *pcVar10;
                  }
                  if (*pcVar9 == ':') {
LAB_0051d2f5:
                    local_8 = pcVar9 + 1;
                    while (SStr_CopyTokenUntilDelim(&local_8,local_320,0x104,&DAT_008537c4,0), puVar6 = local_c,
                          local_320[0] != '\0') {
                      uVar3 = local_c[0x13] + 1;
                      if (local_c[0x12] < uVar3) {
                        uVar8 = local_c[0x15];
                        if (uVar8 == 0) {
                          if (uVar3 < 0x40) {
                            uVar8 = uVar3;
                            for (uVar2 = local_c[0x13] & uVar3; uVar2 != 0;
                                uVar2 = uVar2 - 1 & uVar2) {
                              uVar8 = uVar2;
                            }
                            if (uVar8 == 0) {
                              uVar8 = 1;
                            }
                          }
                          else {
                            local_c[0x15] = 0x40;
                            uVar8 = 0x40;
                          }
                        }
                        if (uVar3 % uVar8 != 0) {
                          uVar3 = (uVar8 - uVar3 % uVar8) + uVar3;
                        }
                        PAD_ReallocDwordArray(uVar3);
                      }
                      uVar3 = puVar6[0x13];
                      uVar8 = puVar6[0x14];
                      puVar6[0x13] = uVar3 + 1;
                      uVar5 = SStr_Dup(local_320,s_E__build_buildWoW_WoW_Source_UIU_00853808,
                                           0x1b0);
                      *(undefined4 *)(uVar8 + uVar3 * 4) = uVar5;
                      if ((local_320[0] == '\0') || (*local_8 == '\0')) break;
                    }
                  }
                }
              }
            }
          }
          goto LAB_0051d3d0;
        }
      }
      else {
LAB_0051d3d0:
        if (local_a2c == '\0') break;
      }
    } while (*local_10 != '\0');
    SFile2_FreeBytes(local_14);
    if ((char)local_c[10] != '\0') {
      AddOn_LoadPubFile();
      AddOn_LoadUrlFile();
    }
  }
  return;
}

