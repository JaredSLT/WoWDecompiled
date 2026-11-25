
void Player_C_BuyGuildCharterBody(void)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  char *extraout_ECX;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 local_13d0 [4];
  undefined1 local_13c0 [4396];
  undefined1 local_294 [632];
  undefined4 uStack_1c;
  undefined8 uStack_18;
  
  Crt_chkstk_Probe();
  if (((extraout_ECX != (char *)0x0) && (*extraout_ECX != '\0')) &&
     (DAT_00bdceb0 != 0 || DAT_00bdceb4 != 0)) {
    uStack_18._4_4_ = (undefined4 *)0x4f508e;
    uStack_18 = TheActivePlayerGetter();
    uStack_1c = 0x4f509f;
    iVar2 = TheTypedLookup();
    if (iVar2 != 0) {
      if (*(int *)(*(int *)(iVar2 + 0xe68) + 0xc) != 0) {
        uStack_18._4_4_ = (undefined4 *)0x4f50bd;
        Player_C_FormatIndexedMessage();
        return;
      }
      lVar1 = **(longlong **)(iVar2 + 8);
      uStack_18._4_4_ = (undefined4 *)0x4f50d4;
      lVar6 = TheActivePlayerGetter();
      if (lVar6 == lVar1) {
        uVar3 = *(uint *)(*(int *)(iVar2 + 0xe68) + 0xf70);
      }
      else {
        uVar3 = 0;
      }
      if (uVar3 < DAT_00bdce50) {
        uStack_18._4_4_ = (undefined4 *)0x4f50fc;
        Player_C_FormatIndexedMessage();
        return;
      }
      puVar4 = local_294;
      iVar2 = 10;
      do {
        *puVar4 = 0;
        puVar4 = puVar4 + 0x40;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      puVar5 = local_13d0;
      for (iVar2 = 0x4f2; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      uStack_18._0_4_ = local_13c0;
      uStack_1c = 0x4f513d;
      SStr_CopyCapped();
      uStack_18._4_4_ = &DAT_00bdceb0;
      uStack_18._0_4_ = (undefined1 *)0x4f5158;
      Player_C_SendPetitionBuy();
    }
  }
  return;
}

