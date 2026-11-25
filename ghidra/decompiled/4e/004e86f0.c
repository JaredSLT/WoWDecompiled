
void __fastcall Loot_PublishMethodAndThreshold(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_40 [32];
  undefined4 local_20;
  int local_1c;
  int local_14;
  
  local_1c = param_1;
  local_14 = param_2;
  if (DAT_00bc7600 != param_1) {
    DAT_00bc7600 = param_1;
    switch(param_1) {
    case 0:
      uVar2 = 0xe6;
      break;
    case 1:
      uVar2 = 0xe7;
      break;
    case 2:
      uVar2 = 0xe8;
      break;
    case 3:
      uVar2 = 0xe9;
      break;
    case 4:
      uVar2 = 0xea;
      break;
    default:
      goto switchD_004e8724_default;
    }
    Player_C_FormatIndexedMessage(uVar2);
  }
switchD_004e8724_default:
  if ((DAT_00bc7608 != param_3) || (DAT_00bc760c != param_4)) {
    if ((param_3 != 0 || param_4 != 0) && (local_1c == 2)) {
      local_20 = 0;
      local_1c = 0;
      iVar1 = NameCache_GetOrQuery(param_3,param_4,&local_20,0,0,0);
      if (iVar1 != 0) {
        Player_C_FormatIndexedMessage(0xec,iVar1);
      }
    }
    DAT_00bc7608 = param_3;
    DAT_00bc760c = param_4;
  }
  if (local_14 != DAT_00bc7610) {
    SStr_PrintfVaStack(local_40,0x20,s_ITEM_QUALITY_d_DESC_0084c398,local_14);
    uVar2 = FrameScript_GetText(0);
    Player_C_FormatIndexedMessage(0xeb,uVar2);
    DAT_00bc7610 = local_14;
  }
  FrameScript_SignalEvent();
  return;
}

