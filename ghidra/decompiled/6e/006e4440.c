
undefined4 __fastcall
Spell_C_CanTargetUnit(undefined4 param_1,undefined4 *param_2,int param_3,int param_4,char param_5)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  undefined1 local_5;
  
  if (param_3 == 0 && param_4 == 0) {
    param_3 = DAT_00b4e2d8;
    param_4 = DAT_00b4e2dc;
  }
  iVar4 = TheTypedLookup(param_3,param_4,0x7d6);
  if (iVar4 == 0) {
    return 1;
  }
  uVar7 = (uint)*(ushort *)(param_2 + 0xd);
  puVar5 = param_2 + 0x52;
  iVar6 = 3;
  do {
    switch(*puVar5) {
    case 1:
      if ((uVar7 & 0x400) != 0) {
        uVar7 = uVar7 & 0xfbff;
      }
      break;
    case 5:
      if ((char)(uVar7 >> 8) < '\0') {
        uVar7 = uVar7 & 0x7fff;
      }
      break;
    case 6:
    case 0x35:
      uVar7 = uVar7 | 0x80;
      break;
    case 0x15:
    case 0x2d:
      uVar7 = uVar7 | 0x100;
      break;
    case 0x17:
      uVar7 = uVar7 | 0x800;
      break;
    case 0x19:
    case 0x3f:
      uVar7 = uVar7 | 2;
      break;
    case 0x1a:
      uVar7 = uVar7 | 0x4000;
      break;
    case 0x23:
      uVar7 = uVar7 | 8;
      break;
    case 0x39:
    case 0x3d:
      uVar7 = uVar7 | 4;
    }
    puVar5 = puVar5 + 1;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  uVar1 = *(uint *)(*(int *)(iVar4 + 8) + 8);
  bVar8 = false;
  cVar3 = (char)(uVar7 >> 8);
  if ((uVar1 >> 3 & 1) == 0) {
    if ((uVar1 >> 5 & 1) != 0) {
      if ((uVar7 & 0x4800) == 0) {
        return 1;
      }
      goto LAB_006e4704;
    }
    if ((uVar1 >> 7 & 1) == 0) {
      return 1;
    }
    if (((cVar3 < '\0') && ((*(byte *)(*(int *)(iVar4 + 0x110) + 0x74) & 1) == 0)) &&
       (cVar3 = Unit_IsFactionFriendly(iVar4), cVar3 != '\0')) {
      bVar8 = true;
    }
    if ((((uVar7 & 0x200) != 0) && ((*(byte *)(*(int *)(iVar4 + 0x110) + 0x74) & 1) == 0)) &&
       (cVar3 = Unit_IsFactionFriendly(iVar4), cVar3 == '\0')) goto LAB_006e4704;
    bVar8 = !bVar8;
  }
  else {
    if ((*(byte *)(*(int *)(iVar4 + 0x110) + 0xa2) & 1) != 0) {
      return 1;
    }
    if (param_2[0xe] != 0) {
      iVar6 = Unit_C_CreatureType();
      if (iVar6 == 0) {
        return 1;
      }
      cVar2 = Unit_C_CreatureType();
      if ((param_2[0xe] & 1 << (cVar2 - 1U & 0x1f)) == 0) {
        return 1;
      }
    }
    iVar6 = *(int *)(*(int *)(iVar4 + 0x110) + 0x40);
    if (iVar6 < 1) {
      if ((((*(uint *)(*(int *)(iVar4 + 0x110) + 0x224) >> 5 & 1) == 0) && ((uVar7 & 0x8600) == 0))
         && ((*(byte *)(param_2 + 8) & 1) == 0)) {
        return 1;
      }
      if (0 < iVar6) goto LAB_006e4583;
    }
    else {
LAB_006e4583:
      if ((uVar7 & 0x400) != 0) {
        return 1;
      }
    }
    if (((((uVar7 & 8) != 0) && (cVar2 = Unit_IsPartyFriend(iVar4), cVar2 != '\0')) &&
        (cVar2 = Unit_C_Return1IfReactionGe4(iVar4), cVar2 != '\0')) ||
       (((((uVar7 & 4) != 0 && (cVar2 = Unit_IsPartyOrRaidFriend(iVar4), cVar2 != '\0')) &&
         (cVar2 = Unit_C_Return1IfReactionGe4(iVar4), cVar2 != '\0')) ||
        (((((uVar7 & 0x100) != 0 && (cVar2 = Unit_C_Return1IfReactionGe4(iVar4), cVar2 != '\0')) ||
          (((char)uVar7 < '\0' && (cVar2 = Unit_C_FalseIfBlockedOrFriendly(iVar4), cVar2 != '\0')))) ||
         (((uVar7 & 2) != 0 && ((*(uint *)(*(int *)(iVar4 + 0x110) + 0xa0) >> 8 & 1) == 0))))))))
    goto LAB_006e4704;
    if ((-1 < cVar3) ||
       ((0 < *(int *)(*(int *)(iVar4 + 0x110) + 0x40) ||
        (((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) == 0 &&
         (*(int *)(*(int *)(iVar4 + 0x110) + 0x214) == 0)))))) {
      if ((uVar7 & 0x200) == 0) {
        return 1;
      }
      if (0 < *(int *)(*(int *)(iVar4 + 0x110) + 0x40)) {
        return 1;
      }
      if ((*(uint *)(*(int *)(iVar4 + 8) + 8) >> 4 & 1) == 0) {
        return 1;
      }
      cVar3 = Unit_C_Return1IfReactionGe4(iVar4);
      if (cVar3 != '\0') {
        return 1;
      }
      goto LAB_006e4704;
    }
    cVar3 = Unit_C_Return1IfReactionGe4(iVar4);
    bVar8 = cVar3 == '\0';
  }
  if (bVar8) {
    return 1;
  }
LAB_006e4704:
  cVar3 = Spell_C_IsTargetInRange(*param_2,&local_5);
  if (cVar3 != '\0') {
    return 1;
  }
  if (param_5 != '\0') {
    HandleCastFailed(0xffffffff,0xffffffff,0);
  }
  return 0;
}

