
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char __fastcall Spell_C_BindTarget(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  char cVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined2 local_18;
  undefined1 local_5;
  
  uVar4 = DAT_00ceac5c;
  if (param_1 == 0) {
    return '\0';
  }
  sVar7 = (short)_DAT_00cecac0;
  if (sVar7 == 0) {
    return '\0';
  }
  iVar8 = TheTypedLookup(DAT_00ceac50,DAT_00ceac54,0x9c9);
  if (iVar8 == 0) {
    return '\0';
  }
  iVar8 = Player_C_CheckActionMode();
  if (iVar8 == 0) {
    return '\0';
  }
  if (DAT_00ceac58 < 0) {
    return '\0';
  }
  if (DAT_00c0d78c < DAT_00ceac58) {
    return '\0';
  }
  iVar8 = *(int *)(DAT_00c0d788 + DAT_00ceac58 * 4);
  if (iVar8 == 0) {
    return '\0';
  }
  piVar1 = *(int **)(param_1 + 8);
  iVar9 = *piVar1;
  iVar2 = piVar1[1];
  if (((iVar9 == DAT_00ceac50) && (iVar2 == DAT_00ceac54)) &&
     ((*(uint *)(iVar8 + 0x1c) & 0x80000) != 0)) {
    return '\0';
  }
  uVar3 = piVar1[2];
  cVar5 = '\0';
  if ((uVar3 >> 3 & 1) == 0) {
    if ((uVar3 >> 1 & 1) == 0) {
      if ((uVar3 >> 5 & 1) == 0) {
        if ((uVar3 >> 7 & 1) == 0) {
          return '\0';
        }
        if ((((char)(_DAT_00cecac0 >> 8) < '\0') &&
            ((*(byte *)(*(int *)(param_1 + 0x110) + 0x74) & 1) == 0)) &&
           (cVar6 = Unit_IsFactionFriendly(param_1), cVar6 != '\0')) {
          DAT_00ceac60 = **(int **)(param_1 + 8);
          DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
          DAT_00ceac5c = DAT_00ceac5c | 0x8000;
          _DAT_00cecac0 = _DAT_00cecac0 & 0xffff7fff;
          cVar5 = '\x01';
        }
        if ((((_DAT_00cecac0 & 0x200) == 0) ||
            ((*(byte *)(*(int *)(param_1 + 0x110) + 0x74) & 1) != 0)) ||
           (cVar6 = Unit_IsFactionFriendly(param_1), cVar6 != '\0')) {
          if (cVar5 == '\0') {
            return '\0';
          }
        }
        else {
          DAT_00ceac60 = **(int **)(param_1 + 8);
          DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
          DAT_00ceac5c = DAT_00ceac5c | 0x200;
          _DAT_00cecac0 = _DAT_00cecac0 & 0xfffffdff;
          cVar5 = '\x01';
        }
      }
      else {
        if ((_DAT_00cecac0 & 0x4800) == 0) {
          return '\0';
        }
        DAT_00ceac5c = DAT_00ceac5c | 0x800;
        _DAT_00cecac0 = _DAT_00cecac0 & 0xffffb7ff;
        cVar5 = '\x01';
        DAT_00ceac60 = iVar9;
        DAT_00ceac64 = iVar2;
      }
    }
    else {
      if ((_DAT_00cecac0 & 0x4010) == 0) {
        return '\0';
      }
      DAT_00ceac5c = DAT_00ceac5c | 0x10;
      _DAT_00cecac0 = _DAT_00cecac0 & 0xffffbfef;
      cVar5 = '\x01';
      _DAT_00ceac68 = iVar9;
      _DAT_00ceac6c = iVar2;
    }
    goto LAB_006e602c;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x110) + 0xa2) & 1) != 0) {
    return '\0';
  }
  if (*(int *)(iVar8 + 0x38) != 0) {
    iVar9 = Unit_C_CreatureType();
    if (iVar9 == 0) {
      return '\0';
    }
    cVar5 = Unit_C_CreatureType();
    if ((*(uint *)(iVar8 + 0x38) & 1 << (cVar5 - 1U & 0x1f)) == 0) {
      return '\0';
    }
  }
  iVar9 = *(int *)(*(int *)(param_1 + 0x110) + 0x40);
  if (iVar9 < 1) {
    if ((((*(uint *)(*(int *)(param_1 + 0x110) + 0x224) >> 5 & 1) == 0) &&
        ((_DAT_00cecac0 & 0x8600) == 0)) && ((*(byte *)(iVar8 + 0x20) & 1) == 0)) {
      return '\0';
    }
    if (0 < iVar9) goto LAB_006e5c9a;
  }
  else {
LAB_006e5c9a:
    if ((_DAT_00cecac0 & 0x400) != 0) {
      return '\0';
    }
  }
  if ((((_DAT_00cecac0 & 8) == 0) || (cVar5 = Unit_IsPartyFriend(param_1), cVar5 == '\0')) ||
     (cVar5 = Unit_C_Return1IfReactionGe4(param_1), cVar5 == '\0')) {
    if ((((_DAT_00cecac0 & 4) != 0) && (cVar5 = Unit_IsPartyOrRaidFriend(param_1), cVar5 != '\0')) &&
       (cVar5 = Unit_C_Return1IfReactionGe4(param_1), cVar5 != '\0')) {
      DAT_00ceac60 = **(int **)(param_1 + 8);
      DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
      _DAT_00cecac0 = _DAT_00cecac0 & 0xfffffffb;
      iVar8 = *(int *)(*(int *)(param_1 + 0x110) + 0x40);
      goto LAB_006e5dd7;
    }
    if (((_DAT_00cecac0 & 0x100) == 0) ||
       (cVar5 = Unit_C_Return1IfReactionGe4(param_1), uVar3 = _DAT_00cecac0, cVar5 == '\0')) {
      if ((-1 < (char)DAT_00cecac0) || (cVar5 = Unit_C_FalseIfBlockedOrFriendly(param_1), cVar5 == '\0')) {
        uVar3 = _DAT_00cecac0;
        if (((_DAT_00cecac0 & 2) == 0) ||
           ((*(uint *)(*(int *)(param_1 + 0x110) + 0xa0) >> 8 & 1) != 0)) {
          if ((((_DAT_00cecac0 & 0x8000) == 0) || (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)))
             || (((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) == 0 &&
                 (*(int *)(*(int *)(param_1 + 0x110) + 0x214) == 0)))) {
            if ((_DAT_00cecac0 & 0x200) == 0) {
              return '\0';
            }
            if (0 < *(int *)(*(int *)(param_1 + 0x110) + 0x40)) {
              return '\0';
            }
            if ((*(uint *)(*(int *)(param_1 + 8) + 8) >> 4 & 1) == 0) {
              return '\0';
            }
            cVar5 = Unit_C_Return1IfReactionGe4(param_1);
            if (cVar5 != '\0') {
              return '\0';
            }
            DAT_00ceac5c = DAT_00ceac5c | 2;
            _DAT_00cecac0 = _DAT_00cecac0 & 0xfffffdff;
            cVar5 = '\x01';
            DAT_00ceac60 = **(int **)(param_1 + 8);
            DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
          }
          else {
            cVar5 = Unit_C_Return1IfReactionGe4(param_1);
            if (cVar5 == '\0') {
              return '\0';
            }
            DAT_00ceac5c = DAT_00ceac5c | 2;
            _DAT_00cecac0 = _DAT_00cecac0 & 0xffff7fff;
            cVar5 = '\x01';
            DAT_00ceac60 = **(int **)(param_1 + 8);
            DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
          }
        }
        else {
          DAT_00ceac5c = DAT_00ceac5c | 2;
          _DAT_00cecac0 = _DAT_00cecac0 & 0xfffffffd;
          if (*(int *)(*(int *)(param_1 + 0x110) + 0x40) < 1) {
            _DAT_00cecac0 = uVar3 & 0xffff79fd;
          }
          cVar5 = '\x01';
          DAT_00ceac60 = **(int **)(param_1 + 8);
          DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
        }
        goto LAB_006e602c;
      }
      DAT_00ceac60 = **(int **)(param_1 + 8);
      DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
      _DAT_00cecac0 = _DAT_00cecac0 & 0xffffff7f;
      goto LAB_006e5dc9;
    }
    DAT_00ceac5c = DAT_00ceac5c | 2;
    DAT_00ceac60 = **(int **)(param_1 + 8);
    DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
    _DAT_00cecac0 = _DAT_00cecac0 & 0xfffffeff;
    if (*(int *)(*(int *)(param_1 + 0x110) + 0x40) < 1) {
      _DAT_00cecac0 = uVar3 & 0xfffffaff;
      cVar5 = '\x01';
      goto LAB_006e602c;
    }
  }
  else {
    DAT_00ceac60 = **(int **)(param_1 + 8);
    DAT_00ceac64 = (*(int **)(param_1 + 8))[1];
    _DAT_00cecac0 = _DAT_00cecac0 & 0xfffffff7;
LAB_006e5dc9:
    iVar8 = *(int *)(*(int *)(param_1 + 0x110) + 0x40);
LAB_006e5dd7:
    DAT_00ceac5c = DAT_00ceac5c | 2;
    if (iVar8 < 1) {
      _DAT_00cecac0 = _DAT_00cecac0 & 0xfffffbff;
    }
  }
  cVar5 = '\x01';
LAB_006e602c:
  if (((((DAT_00ceac5c & 0x8202) != 0) && (DAT_00ceac60 == **(int **)(param_1 + 8))) &&
      (DAT_00ceac64 == (*(int **)(param_1 + 8))[1])) &&
     (cVar6 = Spell_C_IsTargetInRange(DAT_00ceac58,&local_5), cVar6 == '\0')) {
    HandleCastFailed(0xffffffff,0xffffffff,0);
    local_18 = (undefined2)uVar4;
    _DAT_00cecac0 = CONCAT22(DAT_00cecac0_2,sVar7);
    DAT_00ceac5c = CONCAT22(DAT_00ceac5c._2_2_,local_18);
    DAT_00ceac64 = 0;
    DAT_00ceac60 = 0;
    return '\0';
  }
  if (DAT_00cecac0 == 0) {
    FrameScript_SignalTwiceViaE5bf0();
    Spell_C_SendCast();
  }
  return cVar5;
}

