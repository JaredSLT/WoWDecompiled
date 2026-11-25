
void __thiscall
switchD_00624733::switchdataD_006247ac
          (int *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int in_EAX;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [12];
  undefined1 auStack_28 [12];
  int iStack_1c;
  int *piStack_18;
  undefined1 uStack_11;
  
  cVar1 = (char)in_EAX;
  *(char *)param_1 = (char)*param_1 + cVar1;
  *(char *)param_1 = (char)*param_1 + cVar1 + '\x05';
  *(char *)(in_EAX + 0x7070509) = *(char *)(in_EAX + 0x7070509) + cVar1 + '\a';
  piStack_18 = (int *)0x0;
  iStack_1c = 0;
  if (param_1[0x35c] != 0 || param_1[0x35d] != 0) {
    iStack_1c = TheTypedLookup(param_1[0x35c],param_1[0x35d],0x172);
  }
  if (param_1[0x35e] != 0 || param_1[0x35f] != 0) {
    piStack_18 = (int *)TheTypedLookup(param_1[0x35e],param_1[0x35f],0x175);
  }
  if (0x48414324 < param_2) {
    if (param_2 < 0x50574225) {
      if (param_2 == 0x50574224) {
        iVar3 = param_1[0x323];
        if ((((((-1 < iVar3) && (iVar3 <= DAT_00c0d78c)) &&
              (iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0)) &&
             ((*(byte *)(iVar3 + 0x18) & 2) != 0)) ||
            (((iVar3 = Spell_C_GetAutoRepeatId(), -1 < iVar3 && (iVar3 <= DAT_00c0d78c)) &&
             ((iVar3 = *(int *)(DAT_00c0d788 + iVar3 * 4), iVar3 != 0 &&
              ((*(byte *)(iVar3 + 0x18) & 2) != 0)))))) &&
           ((*(uint *)(param_1[0x46] + 0x40) & 0x20200f) == 0)) {
          UnitCombat_C_SyncBowPull();
          pcVar4 = (char *)(**(code **)(*param_1 + 0x98))(2,0);
          if ((((pcVar4 == (char *)0x0) || (*pcVar4 != '\x02')) ||
              ((pcVar4[1] != '\x03' && (pcVar4[1] != '\x12')))) &&
             ((param_1[0x34a] != 0 && (iVar3 = M2Model_GetField1cc(), iVar3 == 0)))) {
            M2Model_LinkAt1ccAndIncRef(param_1[0x36],0x23);
          }
          param_1[0x356] = param_1[0x356] | 0x4000;
          return;
        }
      }
      else {
        if (param_2 == 0x48544424) {
          Unit_C_PlayDeathThudSound();
          Unit_C_PlayDeathShake();
          Unit_C_PlayDeathThud();
          return;
        }
        if ((((param_2 == 0x50504324) && (piStack_18 != (int *)0x0)) &&
            ((*(uint *)(piStack_18[0x44] + 0x224) >> 5 & 1) == 0)) &&
           (iVar3 = (**(code **)(*piStack_18 + 0xa4))(), iVar3 != 7)) {
          iVar3 = param_1[0x385];
          if (iVar3 == 3) {
            Unit_C_PlayWeaponParry();
            param_1[0x360] = param_1[0x360] & 0xfffffffd;
            return;
          }
          if ((iVar3 == 2) || (iVar3 == 8)) {
            uVar5 = 0x1e;
          }
          else {
            if (iVar3 != 5) {
              return;
            }
            uVar5 = 0x18;
          }
          Unit_C_PlayAnimIdOrStorePending(uVar5);
          param_1[0x360] = param_1[0x360] & 0xfffffffd;
          return;
        }
      }
      return;
    }
    if (param_2 != 0x53534324) {
      return;
    }
    if (iStack_1c == 0) {
      return;
    }
    iVar3 = UnitCombat_C_FieldA4In026();
    if (iVar3 == 0) {
      iStack_1c = 0;
      cVar1 = Unit_C_WeaponSwingType(CONCAT31((uint3)((uint)param_1[0x360] >> 10),
                                    ~(byte)((uint)param_1[0x360] >> 2)) & 0xffffff01,&iStack_1c);
      if (cVar1 == '\0') {
        return;
      }
      if (param_1[0x385] == 0) {
        return;
      }
      UnitCombat_CssPlayScaled(param_4,param_1[0x360] & 0x10);
      return;
    }
    if ((*(byte *)(param_1 + 0x360) & 4) == 0) {
      uVar5 = (**(code **)(*param_1 + 0x98))(0,0);
      iVar3 = UnitCombat_C_BytesMatchSpecial(uVar5);
      uStack_11 = 1;
      if (iVar3 != 0) goto LAB_00624bd5;
    }
    uStack_11 = 0;
LAB_00624bd5:
    iVar3 = M2Model_HasAttachment(1);
    if (iVar3 != 0) {
      M2Model_TransformAttachPoint(auStack_28,1);
      ObjectSound_PlayScale1();
      return;
    }
    (**(code **)(*param_1 + 0x14))(auStack_34);
    ObjectSound_PlayScale1();
    return;
  }
  if (param_2 == 0x48414324) {
LAB_00624902:
    if (iStack_1c == 0) goto LAB_00624909;
  }
  else {
    if (param_2 < 0x32484125) {
      if (((param_2 != 0x32484124) && (param_2 != 0x30484124)) && (param_2 != 0x31484124)) {
        return;
      }
    }
    else if (param_2 != 0x33484124) {
      return;
    }
    if (param_1[0x361] == 0) goto LAB_00624902;
    if (iStack_1c != 0) {
      if (*(int *)(iStack_1c + 0xb40) != 0) {
        if (param_2 < 0x32484125) {
          if (((param_2 == 0x32484124) || (param_2 == 0x30484124)) || (param_2 == 0x31484124)) {
LAB_006248e3:
            SoundDef_Open1000IfInRadius_2(param_4,0xffffffff,0x3f800000);
          }
        }
        else if (param_2 == 0x33484124) goto LAB_006248e3;
        param_1[0x360] = param_1[0x360] | 0x80000;
      }
      goto LAB_00624902;
    }
LAB_00624909:
    if ((piStack_18 == (int *)0x0) && ((*(uint *)(param_1[2] + 8) >> 4 & 1) != 0)) {
      SpellVisual_PlayAnimEventSound();
    }
    if (iStack_1c == 0) goto LAB_006249b0;
  }
  if ((((param_1[0x360] & 0x80000U) == 0) && (piStack_18 != (int *)0x0)) && (param_1[0x361] != 0)) {
    uVar2 = param_1[0x360] & 0x80;
    (**(code **)(*piStack_18 + 0x90))(uVar2,param_4);
    Unit_C_HeldWeaponItem((uint)param_1[0x360] >> 2 & 1,1);
    UnitCombat_PlayImpactAtPos(uVar2,param_4);
    param_1[0x360] = param_1[0x360] | 0x80000;
  }
  iVar3 = UnitCombat_C_FieldA4In026();
  if (iVar3 != 0) {
    Opcode(0xffffffff,0x3f000000);
  }
LAB_006249b0:
  if (piStack_18 != (int *)0x0) {
    UnitCombat_C_PresentAttackerState(param_1 + 0x35c);
  }
  param_1[0x35c] = 0;
  param_1[0x35d] = 0;
  param_1[0x35e] = 0;
  param_1[0x35f] = 0;
  return;
}

