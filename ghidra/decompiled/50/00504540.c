
void __thiscall DressUpModelFrame_TryOn(int param_1,undefined4 param_2)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  int extraout_ECX_01;
  int extraout_ECX_02;
  int extraout_ECX_03;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  int local_18;
  undefined4 local_14;
  
  local_28 = 0;
  local_24 = 0;
  pcVar3 = (char *)ItemStats_GetOrQuery(param_2,&local_28,DressUpModelFrame_TryOnIfSet,param_1,0);
  if (pcVar3 == (char *)0x0) {
    return;
  }
  if (*(int *)(pcVar3 + 0x18) == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x318) == 0) {
    return;
  }
  local_1c = pcVar3;
  switch(*(undefined4 *)(pcVar3 + 0x2c)) {
  case 1:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(0);
      CharComponent_ApplyDisplayIdIfInTable(0,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 2:
  case 0xb:
  case 0xc:
  case 0x1c:
    break;
  case 3:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(1);
      CharComponent_ApplyDisplayIdIfInTable(1,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 4:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(2);
      CharComponent_ApplyDisplayIdIfInTable(2,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 5:
  case 0x14:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(3);
      CharComponent_ApplyDisplayIdIfInTable(3,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 6:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(4);
      CharComponent_ApplyDisplayIdIfInTable(4,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 7:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(5);
      CharComponent_ApplyDisplayIdIfInTable(5,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 8:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(6);
      CharComponent_ApplyDisplayIdIfInTable(6,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 9:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(7);
      CharComponent_ApplyDisplayIdIfInTable(7,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 10:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(8);
      CharComponent_ApplyDisplayIdIfInTable(8,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x11:
  case 0x15:
  case 0x16:
  case 0x17:
  case 0x19:
  case 0x1a:
    local_18 = 0;
    uVar5 = TheActivePlayerGetter();
    if ((*(int *)(param_1 + 0x3e0) == (int)uVar5) &&
       (*(int *)(param_1 + 0x3e4) == (int)((ulonglong)uVar5 >> 0x20))) {
      uVar6 = 0x90;
      uVar5 = TheActivePlayerGetter(0x90);
      local_18 = TheTypedLookup(uVar5,uVar6);
    }
    iVar4 = *(int *)(pcVar3 + 0x2c);
    if (iVar4 == 0xd) {
      if (((*(char *)(param_1 + 0x3fc) != '\0') &&
          ((*(char *)(param_1 + 0x3ff) == '\r' || (*(char *)(param_1 + 0x3ff) == '\x15')))) &&
         ((local_18 != 0 && (iVar4 = Player_C_Effect28SpellActive(), iVar4 != 0)))) {
LAB_005049b1:
        local_14 = 0x10;
        iVar4 = local_18;
        if (*(char *)(param_1 + 0x3fc) != '\0') {
          if ((local_18 == 0) || (iVar4 = Player_C_Effect28SpellActive(), iVar4 == 0)) {
            uVar6 = 0;
          }
          else {
            uVar6 = 1;
          }
          cVar2 = DressUpModel_WeaponOffhandPair(uVar6);
          iVar4 = extraout_ECX_01;
          pcVar3 = local_1c;
          if (cVar2 == '\0') {
            Item_SelectAttachThenUpdate_Slots14to18(*(undefined1 *)(param_1 + 0x400),*(char *)(param_1 + 0x3ff) == '\x0e');
            iVar4 = extraout_ECX_02;
            pcVar3 = local_1c;
          }
        }
        local_1c = (char *)(param_1 + 0x404);
        goto LAB_00504a68;
      }
    }
    else if ((((iVar4 != 0x1a) && (iVar4 != 0x19)) && (iVar4 != 0x11)) && (iVar4 != 0x15)) {
      if (((iVar4 != 0xe) && (iVar4 != 0xf)) && ((iVar4 != 0x17 && (iVar4 != 0x16)))) {
        return;
      }
      goto LAB_005049b1;
    }
    local_14 = 0xf;
    iVar4 = local_18;
    if (*(char *)(param_1 + 0x404) != '\0') {
      if ((local_18 == 0) || (iVar4 = Player_C_Effect28SpellActive(), iVar4 == 0)) {
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
      cVar2 = DressUpModel_WeaponOffhandPair(uVar6);
      iVar4 = extraout_ECX;
      pcVar3 = local_1c;
      if (cVar2 == '\0') {
        Item_SelectAttachThenUpdate_Slots14to18(*(undefined1 *)(param_1 + 0x408),*(char *)(param_1 + 0x407) == '\x0e');
        iVar4 = extraout_ECX_00;
        pcVar3 = local_1c;
      }
    }
    local_1c = (char *)(param_1 + 0x3fc);
LAB_00504a68:
    if (*local_1c != '\0') {
      Item_SelectAttachThenUpdate_Slots14to18(local_1c[4],local_1c[3] == '\x0e');
      iVar4 = extraout_ECX_03;
    }
    *local_1c = *pcVar3;
    local_1c[1] = pcVar3[4];
    iVar4 = CONCAT31((int3)((uint)iVar4 >> 8),pcVar3[0x2c]);
    local_1c[3] = pcVar3[0x2c];
    local_1c[4] = pcVar3[0x1b4];
    if ((-1 < *(int *)(pcVar3 + 0x18)) && (*(int *)(pcVar3 + 0x18) <= DAT_00c0dc14)) {
      iVar4 = DAT_00c0dc10;
    }
    iVar1 = *(int *)(pcVar3 + 0x2c);
    Item_LoadWeaponOrShieldObjectComponent(local_14,*(undefined4 *)(pcVar3 + 0x1b4),0,
                 CONCAT31((int3)((uint)iVar1 >> 8),iVar1 == 0xe),
                 CONCAT31((int3)((uint)iVar4 >> 8),iVar1 == 0x1a));
    return;
  case 0x10:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(10);
      CharComponent_ApplyDisplayIdIfInTable(10,*(undefined4 *)(pcVar3 + 0x18));
      return;
    }
    break;
  default:
    Player_C_FormatIndexedMessage(0x13);
    break;
  case 0x13:
    if ((*(int *)(param_1 + 0x3f8) != 0) && (*(char *)(param_1 + 0x40c) != '\0')) {
      CharComponent_ClearEquipSlot4a8(9);
      CharComponent_ApplyDisplayIdIfInTable(9,*(undefined4 *)(pcVar3 + 0x18));
      iVar4 = *(int *)(pcVar3 + 0x18);
      if ((-1 < iVar4) &&
         ((((iVar4 <= DAT_00c0dc14 && (iVar4 = *(int *)(DAT_00c0dc10 + iVar4 * 4), iVar4 != 0)) &&
           ((*(byte *)(iVar4 + 0x24) & 1) != 0)) &&
          ((iVar4 = TheTypedLookup(*(undefined4 *)(param_1 + 0x3e0),*(undefined4 *)(param_1 + 0x3e4)
                                   ,0xd8), iVar4 != 0 &&
           (cVar2 = GuildStats_CopyFiveFields(**(undefined4 **)(iVar4 + 8),(*(undefined4 **)(iVar4 + 8))[1],0,
                                 &local_24,&local_20,&local_14,&local_18,&local_1c), cVar2 != '\0'))
          )))) {
        CharComponent_LoadGuildTabardTextures(local_24,local_20,local_14,local_18,local_1c);
        return;
      }
    }
  }
  return;
}

