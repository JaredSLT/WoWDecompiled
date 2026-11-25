
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ChatBubbleFrame_PlaceBubbles(void)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined4 uVar11;
  undefined1 local_34 [12];
  float local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  int *local_18;
  uint local_14;
  undefined4 local_10;
  int *local_c;
  char local_5;
  
  if ((((uint)DAT_00b6f038 & 1) == 0) && (DAT_00b6f038 != (int *)0x0)) {
    iVar3 = WorldFrame_GetCamera();
    local_28 = *(float *)(iVar3 + 8);
    local_24 = *(float *)(iVar3 + 0xc);
    local_20 = *(float *)(iVar3 + 0x10);
    local_5 = '\0';
    if ((DAT_00b6effc == '\0') ||
       (((_DAT_00b6eff0 != local_28 || (_DAT_00b6eff4 != local_24)) || (_DAT_00b6eff8 != local_20)))
       ) {
      local_5 = '\x01';
      DAT_00b6effc = '\x01';
      _DAT_00b6eff0 = local_28;
      _DAT_00b6eff4 = local_24;
      _DAT_00b6eff8 = local_20;
    }
    local_18 = (int *)0x0;
    local_14 = 0;
    local_1c = 0;
    ChatBubbleFrame_InitSentinel();
    uVar11 = 0x90;
    uVar10 = TheActivePlayerGetter(0x90);
    local_10 = TheTypedLookup(uVar10,uVar11);
    piVar5 = DAT_00b6f038;
    if (((uint)DAT_00b6f038 & 1) == 0) {
      while (piVar1 = piVar5, piVar1 != (int *)0x0) {
        local_c = (int *)piVar1[0xc6];
        piVar4 = piVar1 + 0xc5;
        if ((((uint)local_c & 1) != 0) || (local_c == (int *)0x0)) {
          local_c = (int *)0x0;
        }
        iVar3 = TheTypedLookup(piVar1[0xd2],piVar1[0xd3],0x113);
        if (iVar3 == 0) {
          piVar1[0x34] = 0;
          (**(code **)(*piVar1 + 0x84))();
          if (*piVar4 != 0) {
            ChatBubbleFrame_Unlink();
          }
          *piVar4 = (int)DAT_00b6f068;
          piVar1[0xc6] = DAT_00b6f068[1];
          DAT_00b6f068[1] = (int)piVar1;
          piVar5 = local_c;
          DAT_00b6f068 = piVar4;
        }
        else {
          cVar2 = ChatBubbleFrame_TickFade(local_10,iVar3);
          if (cVar2 == '\0') {
            Unit_C_RetireChatBubble();
            piVar5 = local_c;
          }
          else if (((*(byte *)(piVar1 + 200) & 8) != 0) || (piVar5 = local_c, local_5 != '\0')) {
            piVar4 = (int *)ChatBubbleFrame_LinkAt314(piVar1);
            if (*piVar4 != 0) {
              ChatBubbleFrame_Unlink();
            }
            *piVar4 = (int)local_18;
            piVar4[1] = local_18[1];
            local_18[1] = (int)piVar1;
            piVar1[200] = piVar1[200] & 0xfffffff7;
            piVar5 = local_c;
            local_18 = piVar4;
          }
        }
      }
    }
    if (((local_14 & 1) != 0) || (uVar8 = local_14, local_14 == 0)) {
      ChatBubbleFrame_DrainLinks();
      ChatBubbleFrame_Unlink();
      return;
    }
    do {
      uVar9 = *(uint *)(uVar8 + 0x318);
      if (((uVar9 & 1) != 0) || (uVar9 == 0)) {
        uVar9 = 0;
      }
      piVar5 = (int *)TheTypedLookup(*(undefined4 *)(uVar8 + 0x348),*(undefined4 *)(uVar8 + 0x34c),
                                     0x132);
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x14))(local_34);
      C3Vector_StoreXYZ(_DAT_00b6eff0 - *pfVar6,_DAT_00b6eff4 - pfVar6[1],_DAT_00b6eff8 - pfVar6[2]);
      *(float *)(uVar8 + 0x350) = local_28 * local_28 + local_20 * local_20 + local_24 * local_24;
      ChatBubbleFrame_InsertByDistance();
      uVar8 = uVar9;
    } while (uVar9 != 0);
    iVar3 = 2;
    piVar5 = DAT_00b6f038;
    if (((uint)DAT_00b6f038 & 1) == 0) {
      while (piVar5 != (int *)0x0) {
        piVar5 = (int *)piVar5[0xc6];
        if ((((uint)piVar5 & 1) != 0) || (piVar5 == (int *)0x0)) {
          piVar5 = (int *)0x0;
        }
        CSimpleFrame_SetLevelC4(iVar3,0);
        iVar3 = iVar3 + 1;
      }
    }
    while (((local_14 & 1) == 0 && (local_14 != 0))) {
      ChatBubbleFrame_LinkAt314(local_14);
      ChatBubbleFrame_Unlink();
    }
    if (local_18 != (int *)0x0) {
      puVar7 = (undefined4 *)ChatBubbleFrame_PrevSlot(0xffffffff);
      *puVar7 = local_18;
      local_18[1] = local_14;
    }
  }
  return;
}

