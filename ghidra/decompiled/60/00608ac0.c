
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall Player_C_ShowChatBubble(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined1 local_34 [12];
  undefined1 local_28 [12];
  undefined1 local_1c [4];
  undefined4 local_18;
  int *local_14;
  
  if ((((param_1[0x398] == 0) && (param_3 != (char *)0x0)) && (*param_3 != '\0')) &&
     (((param_1[0x38] != 0 && (iVar1 = StormHashC4edb0_FindEqualName(), iVar1 != 0)) && (*(int *)(iVar1 + 0x28) != 0)
      ))) {
    uVar5 = 0x90;
    uVar4 = TheActivePlayerGetter(0x90);
    local_14 = (int *)TheTypedLookup(uVar4,uVar5);
    if (local_14 != (int *)0x0) {
      pfVar2 = (float *)(**(code **)(*param_1 + 0x14))(local_28);
      pfVar3 = (float *)(**(code **)(*local_14 + 0x14))(local_34);
      if ((*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2) +
          (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) +
          (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) <= _DAT_00806798) {
        ChatType_PackColor();
        Unit_C_RetireChatBubble();
        iVar1 = ChatBubbleFrame_Acquire();
        param_1[0x399] = iVar1;
        local_18 = *(undefined4 *)param_1[2];
        local_14 = (int *)((undefined4 *)param_1[2])[1];
        ChatBubbleFrame_ShowText(&local_18,param_3,local_1c);
      }
    }
  }
  return;
}

