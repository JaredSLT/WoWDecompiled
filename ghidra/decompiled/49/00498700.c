
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ChatFrame_Shutdown(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int local_8;
  
  uVar2 = 0;
  do {
    if (*(int *)((int)&DAT_00b50540 + uVar2) != 0) {
      StormLog_FlushCloseFreeSlot(*(int *)((int)&DAT_00b50540 + uVar2));
    }
    *(undefined4 *)((int)&DAT_00b50540 + uVar2) = 0;
    *(undefined4 *)((int)&DAT_00b4fdb4 + uVar2) = 0;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 8);
  ChatFrame_ClearHashBuckets(0);
  PROFANITYCHECK_ClearHash(0);
  SPAMCHECK_ClearHash(0);
  while ((uVar2 = DAT_00b4fdc4, (DAT_00b4fdc4 & 1) == 0 && (DAT_00b4fdc4 != 0))) {
    ChatFrame_FreePendingStrings();
    SMem3_FreeLockedAlways1(uVar2,s___AUPENDINGCHAT___0084436c,0xfffffffe,0);
  }
  if (DAT_00b4fe00 != 0) {
    uVar2 = 0;
    do {
      ChatChannel_ClearPendingUsers(0);
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b4fe00);
  }
  DAT_00b4fe00 = 0;
  ChatFrame_FreeChatColorInfo();
  _DAT_00b4e4fc = 0;
  DAT_00b4e500 = 0;
  DAT_00b4e504 = 0;
  local_8 = 10;
  puVar3 = &DAT_00b4feb8;
  do {
    uVar2 = 0;
    if (*puVar3 != 0) {
      do {
        iVar1 = *(int *)(puVar3[1] + uVar2 * 4);
        if (iVar1 != 0) {
          SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x178,0);
        }
        *(undefined4 *)(puVar3[1] + uVar2 * 4) = 0;
        uVar2 = uVar2 + 1;
      } while (uVar2 < *puVar3);
    }
    OwnedPad_Destroy(0);
    puVar3[-1] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    SMem3_FreeField8TagH();
    local_8 = local_8 + -1;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3 = puVar3 + 0x26;
  } while (local_8 != 0);
  uVar2 = 0;
  if (DAT_00b4fdd8 != 0) {
    do {
      iVar1 = *(int *)(DAT_00b4fddc + uVar2 * 4);
      if (iVar1 != 0) {
        SMem3_FreeLockedAlways1(iVar1,s_E__build_buildWoW_WoW_Source_Ui__00844334,0x254,0);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_00b4fdd8);
  }
  PAD_FreePtrBuffer();
  DAT_00b4fdd4 = 0;
  DAT_00b4fdd8 = 0;
  DAT_00b4fddc = 0;
  DAT_00b6e5e8 = 0;
  if (DAT_00b4fdf4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00b4fdf4,s___AURaidInstanceInfo___00844260,0xfffffffe,0);
  }
  _DAT_00b4fdec = 0;
  DAT_00b4fdf0 = 0;
  DAT_00b4fdf4 = 0;
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  ClientServices_ClearConnIndexedSlots();
  return;
}

