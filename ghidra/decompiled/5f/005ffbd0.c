
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall
Unit_C_HandleAnimEvent(int *param_1,uint param_2,undefined4 param_3,undefined4 *param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  bool bVar5;
  undefined1 local_44 [12];
  undefined1 local_38 [12];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  uint local_14;
  
  local_18 = param_1;
  if (param_2 < 0x33484125) {
    if (param_2 == 0x33484124) goto LAB_006000f2;
    if (param_2 < 0x31524225) {
      if (param_2 == 0x31524224) {
LAB_005ffc82:
        Unit_C_PlayFootstep(param_4,0);
        return;
      }
      if (param_2 < 0x30525325) {
        if (param_2 != 0x30525324) {
          if (param_2 < 0x304c5325) {
            if (param_2 != 0x304c5324) {
              if (param_2 < 0x304c4625) {
                if (param_2 != 0x304c4624) {
                  if (param_2 == 0x30484124) goto LAB_006000f2;
                  if (param_2 != 0x304c4224) goto LAB_006002e7;
                }
              }
              else if (param_2 != 0x304c5224) goto LAB_006002e7;
            }
            goto LAB_005ffe32;
          }
          if (param_2 < 0x30524625) {
            if (param_2 != 0x30524624) {
              if (param_2 == 0x304c5724) goto LAB_005ffe32;
              if (param_2 != 0x30524224) goto LAB_006002e7;
            }
          }
          else if (param_2 != 0x30525224) goto LAB_006002e7;
        }
        goto LAB_005ffc82;
      }
      if (0x314c4624 < param_2) {
        if (((param_2 != 0x314c5224) && (param_2 != 0x314c5324)) && (param_2 != 0x314c5724))
        goto LAB_006002e7;
LAB_005ffe32:
        Unit_C_PlayFootstep(param_4,1);
        return;
      }
      if (param_2 == 0x314c4624) goto LAB_005ffe32;
      if (0x31484124 < param_2) {
        if (param_2 != 0x314c4224) goto LAB_006002e7;
        goto LAB_005ffe32;
      }
      if (param_2 == 0x31484124) goto LAB_006000f2;
      if (param_2 == 0x30525724) goto LAB_005ffc82;
      bVar5 = param_2 == 0x31444624;
    }
    else {
      if (param_2 < 0x324c5225) {
        if (param_2 != 0x324c5224) {
          if (param_2 < 0x32444625) {
            if (param_2 == 0x32444624) goto LAB_00600307;
            if (param_2 < 0x31525325) {
              if (((param_2 == 0x31525324) || (param_2 == 0x31524624)) || (param_2 == 0x31525224))
              goto LAB_005ffc82;
            }
            else if (param_2 == 0x31525724) goto LAB_005ffc82;
            goto LAB_006002e7;
          }
          if (param_2 == 0x32484124) goto LAB_006000f2;
          if ((param_2 != 0x324c4224) && (param_2 != 0x324c4624)) goto LAB_006002e7;
        }
        goto LAB_005ffe32;
      }
      if (param_2 < 0x32525225) {
        if (param_2 == 0x32525224) goto LAB_005ffc82;
        if (param_2 < 0x32524225) {
          if (param_2 == 0x32524224) goto LAB_005ffc82;
          if ((param_2 == 0x324c5324) || (param_2 == 0x324c5724)) goto LAB_005ffe32;
        }
        else if (param_2 == 0x32524624) goto LAB_005ffc82;
        goto LAB_006002e7;
      }
      if ((param_2 == 0x32525324) || (param_2 == 0x32525724)) goto LAB_005ffc82;
      bVar5 = param_2 == 0x33444624;
    }
  }
  else if (param_2 < 0x44534325) {
    if (param_2 == 0x44534324) {
      Unit_C_PlayEmoteAtAttach(param_3,1,0xffffffff);
      return;
    }
    if (param_2 < 0x33525325) {
      if (param_2 != 0x33525324) {
        if (param_2 < 0x334c5725) {
          if (param_2 != 0x334c5724) {
            if (param_2 < 0x334c5225) {
              if (((param_2 == 0x334c5224) || (param_2 == 0x334c4224)) || (param_2 == 0x334c4624))
              goto LAB_005ffe32;
            }
            else if (param_2 == 0x334c5324) goto LAB_005ffe32;
            goto LAB_006002e7;
          }
          goto LAB_005ffe32;
        }
        if (((param_2 != 0x33524224) && (param_2 != 0x33524624)) && (param_2 != 0x33525224))
        goto LAB_006002e7;
      }
      goto LAB_005ffc82;
    }
    if (0x37444624 < param_2) {
      if ((param_2 != 0x38444624) && (param_2 != 0x39444624)) {
        if (param_2 == 0x44525424) {
          if ((*(uint *)(param_1[2] + 8) >> 4 & 1) == 0) {
            return;
          }
          SpellVisual_PlayAnimEventSound();
          return;
        }
        goto LAB_006002e7;
      }
      goto LAB_00600307;
    }
    if (param_2 == 0x37444624) goto LAB_00600307;
    if (param_2 < 0x35444625) {
      if (param_2 == 0x35444624) goto LAB_00600307;
      if (param_2 == 0x33525724) goto LAB_005ffc82;
      bVar5 = param_2 == 0x34444624;
    }
    else {
      bVar5 = param_2 == 0x36444624;
    }
  }
  else {
    if (param_2 < 0x4c534325) {
      if (param_2 == 0x4c534324) {
LAB_00600139:
        if (param_1[0x2b] == 0) {
          return;
        }
        Unit_C_BeginQueuedMissiles(param_4);
        return;
      }
      if (param_2 < 0x48414325) {
        if (param_2 != 0x48414324) {
          if (param_2 < 0x47475725) {
            if (param_2 == 0x47475724) {
              (**(code **)(*param_1 + 0x88))(10,0);
              return;
            }
            if (param_2 == 0x44534524) {
              Unit_C_PlayEmoteStateSnd(param_4);
              return;
            }
            if (param_2 == 0x44534624) {
              Unit_C_PlayFootfallSound(param_4);
              return;
            }
          }
          else if (param_2 == 0x474e5724) {
            (**(code **)(*param_1 + 0x88))(7,0);
            return;
          }
          goto LAB_006002e7;
        }
LAB_006000f2:
        UnitCombat_C_HandleAnimEvent(param_2,param_3,param_4,param_5);
        return;
      }
      if (param_2 != 0x48544224) {
        if (param_2 != 0x48544424) {
          if (param_2 == 0x4c485324) {
            Unit_C_ApplySheathSide(param_4,1,0x200000);
            return;
          }
          goto LAB_006002e7;
        }
        goto LAB_006000f2;
      }
      iVar2 = ObjectMgr_GetDwordAtC8();
      if (iVar2 == 1) {
        return;
      }
      if (param_1[0x2cf] == 0) {
        return;
      }
      if ((*(byte *)(param_1[0x2cf] + 4) & 2) != 0) {
        return;
      }
      if ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0) {
        bVar1 = *(byte *)(param_1[0x39a] + 0x1d);
        if (99 < bVar1) {
          bVar1 = 100;
        }
        local_14 = (uint)bVar1;
        if (_DAT_0080c488 <= (float)local_14 * _DAT_008029d0) {
          uVar4 = 7;
          goto LAB_0060006b;
        }
      }
      if ((param_1[0x316] & 0x20U) == 0) {
        if ((param_1[0x316] & 0x40U) == 0) {
          return;
        }
        uVar4 = 3;
      }
      else {
        uVar4 = 2;
      }
LAB_0060006b:
      iVar2 = SMem3_AllocThenZeroIfFlag8(0x90,s_E__build_buildWoW_WoW_Source_Obj_00860c0c,0x126e,0);
      if (iVar2 != 0) {
        CEffect_ClearToDefaults();
      }
      local_20 = *(undefined4 *)local_18[2];
      local_1c = ((undefined4 *)local_18[2])[1];
      CEffect_AddHardcodedSlot(uVar4,&local_20,CEffect_FinishVisualKind5);
      CEffect_DecRefAt84();
      return;
    }
    if (param_2 < 0x52574225) {
      if (param_2 == 0x52574224) {
        iVar2 = Unit_C_FollowInteraction();
        if (iVar2 == 0) {
          Unit_C_EndInteraction(0,1);
        }
        if ((param_1[0x356] & 0x4000U) != 0) {
          param_1[0x356] = param_1[0x356] & 0xffffbfff;
        }
        if (param_1[0x2b] != 0) {
          local_2c = 0;
          local_28 = 0;
          local_24 = 0;
          Unit_C_CurrentAnimIdOrMinus1();
          iVar2 = Unit_C_IsBowAnim();
          if ((iVar2 == 0) || (iVar2 = M2Model_HasAttachment(0x23), iVar2 == 0)) {
            Unit_C_CurrentAnimIdOrMinus1();
            iVar2 = Unit_C_IsRifleAnim();
            if ((iVar2 == 0) || (iVar2 = M2Model_HasAttachment(0x24), iVar2 == 0)) {
              local_2c = *param_4;
              local_28 = param_4[1];
              local_24 = param_4[2];
            }
            else {
              puVar3 = (undefined4 *)M2Model_TransformAttachPoint(local_44,0x24);
              local_2c = *puVar3;
              local_28 = puVar3[1];
              local_24 = puVar3[2];
              if (param_1[0x349] != 0) {
                CommandOpcode(0xffffffff,0xa1,0xffffffff,0,0x3f800000,1,1);
              }
            }
          }
          else {
            puVar3 = (undefined4 *)M2Model_TransformAttachPoint(local_38,0x23);
            local_2c = *puVar3;
            local_28 = puVar3[1];
            local_24 = puVar3[2];
            if (param_1[0x349] != 0) {
              CommandOpcode(0xffffffff,0,0xffffffff,0,0x3f800000,1,1);
            }
          }
          Unit_C_BeginQueuedMissiles(&local_2c);
        }
        if (param_1[0x34a] == 0) {
          return;
        }
        iVar2 = M2Model_GetField1cc();
        if (iVar2 == 0) {
          return;
        }
        M2SceneNode_UnlinkAndRelease();
        return;
      }
      if (param_2 < 0x52485325) {
        if (param_2 == 0x52485324) {
          Unit_C_ApplySheathSide(param_4,0,0x100000);
          return;
        }
        if ((param_2 == 0x50504324) || (param_2 == 0x50574224)) goto LAB_006000f2;
      }
      else if (param_2 == 0x52534324) goto LAB_00600139;
      goto LAB_006002e7;
    }
    if (param_2 == 0x53534324) goto LAB_006000f2;
    if (param_2 == 0x54534324) goto LAB_00600139;
    bVar5 = param_2 == 0x58444624;
  }
  if (!bVar5) {
LAB_006002e7:
    HText_FormatOrError57(1,0x10,s_UNHANDLEDANIMEVENT___4s_00860c64,&param_2);
    return;
  }
LAB_00600307:
  Unit_C_DispatchFidgetFourcc(param_2,param_3);
  return;
}

