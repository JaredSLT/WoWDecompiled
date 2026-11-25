
void Raid_AnnounceReadyCheckAfk(void)

{
  undefined4 *puVar1;
  longlong lVar2;
  int iVar3;
  bool bVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined1 local_420 [512];
  undefined1 local_220 [512];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  
  if (DAT_00b713f4 != 0) {
    iVar3 = thunk_ServerLink_TruncTickOrTsc();
    lVar2 = CONCAT44(DAT_00bc75fc,DAT_00bc75f8);
    if ((-1 < iVar3 - DAT_00b713f4) && (lVar5 = TheActivePlayerGetter(), lVar5 == lVar2)) {
      DAT_00b713f4 = 0;
      local_18 = FrameScript_GetText(0);
      bVar4 = true;
      local_14 = 0;
      if (DAT_00b713e0 != 0) {
        do {
          puVar1 = (undefined4 *)(&DAT_00b712a8)[local_14];
          if (puVar1[0x56] != 0) {
            local_20 = 0;
            local_1c = 0;
            iVar3 = NameCache_GetOrQuery(*puVar1,puVar1[1],&local_20,0,0,0);
            if (iVar3 != 0) {
              if (bVar4) {
                SStr_CopyCapped(local_220,iVar3,0x200);
                bVar4 = false;
              }
              else {
                SStr_AppendCapped(local_220,&DAT_0084480c,0x200);
                SStr_AppendCapped(local_220,iVar3,0x200);
              }
            }
          }
          local_14 = local_14 + 1;
        } while (local_14 < DAT_00b713e0);
        if (!bVar4) {
          SStr_PrintfVaStack(local_420,0x200,local_18,local_220);
          ChatFrame_DisplayChatLine(0,0,0,0,0,0,0,0,0,0);
          return;
        }
      }
      uVar15 = 0;
      uVar14 = 0;
      uVar13 = 0;
      uVar12 = 0;
      uVar11 = 0;
      uVar10 = 0;
      uVar9 = 0;
      uVar8 = 0;
      uVar7 = 0;
      uVar6 = 0;
      FrameScript_GetText(0);
      ChatFrame_DisplayChatLine(uVar6,uVar7,uVar8,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15);
    }
  }
  return;
}

