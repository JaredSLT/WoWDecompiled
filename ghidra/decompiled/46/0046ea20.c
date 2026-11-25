
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Glue_SelectRealmMatchingFlags(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_c;
  uint local_8;
  
  if (DAT_00b41f78 < param_1) {
    param_1 = 0;
  }
  DAT_00837e9c = **(undefined4 **)(DAT_00b41f7c + param_1 * 4);
  _DAT_00b41fac = param_3;
  local_8 = 0;
  DAT_00837e98 = param_1;
  _DAT_00b41fa8 = param_2;
  if (*(int *)(*(int *)(DAT_00b41f7c + param_1 * 4) + 0x18) != 0) {
    do {
      iVar1 = ClientServices_RealmAt();
      if ((*(byte *)(iVar1 + 8) & 1) == 0) {
        uVar5 = 0;
        uVar4 = 0;
        uVar3 = 0;
        if (DAT_00c0dfa4 != 0) {
          iVar6 = DAT_00c0dfa0;
          do {
            if (((int)uVar3 < 0) || (iVar2 = iVar6, (int)DAT_00c0dfa4 <= (int)uVar3)) {
              iVar2 = 0;
            }
            if (*(int *)(iVar2 + 4) == *(int *)(iVar1 + 4)) {
              uVar5 = (uint)(*(int *)(iVar2 + 8) != 0);
              uVar4 = (uint)(*(int *)(iVar2 + 0xc) != 0);
              goto LAB_0046eada;
            }
            uVar3 = uVar3 + 1;
            iVar6 = iVar6 + 0x14;
          } while (uVar3 < DAT_00c0dfa4);
          uVar5 = 0;
          uVar4 = 0;
        }
LAB_0046eada:
        if ((uVar5 == param_2) && (param_3 == uVar4)) {
          local_8 = local_8 + 1;
          goto LAB_0046eb3b;
        }
      }
      local_8 = local_8 + 1;
    } while (local_8 < *(uint *)(*(int *)(DAT_00b41f7c + param_1 * 4) + 0x18));
  }
  local_8 = 0;
  if (*(int *)(*(int *)(DAT_00b41f7c + param_1 * 4) + 0x18) != 0) {
    do {
      iVar1 = ClientServices_RealmAt();
      local_8 = local_8 + 1;
      if ((*(byte *)(iVar1 + 8) & 1) == 0) {
LAB_0046eb3b:
        FrameScript_SignalEventArgs(0x12,&DAT_0082e284,param_1 + 1,local_8);
        return;
      }
    } while (local_8 < *(uint *)(*(int *)(DAT_00b41f7c + param_1 * 4) + 0x18));
  }
  local_c = 0;
  iVar1 = DAT_00b41f7c;
  if (DAT_00b41f78 != 0) {
    do {
      local_8 = 0;
      if (*(int *)(*(int *)(iVar1 + local_c * 4) + 0x18) != 0) {
        do {
          iVar1 = ClientServices_RealmAt();
          if ((*(byte *)(iVar1 + 8) & 1) == 0) {
            uVar5 = 0;
            uVar3 = 0;
            uVar4 = 0;
            if (DAT_00c0dfa4 != 0) {
              iVar6 = DAT_00c0dfa0;
              do {
                if (((int)uVar4 < 0) || (iVar2 = iVar6, (int)DAT_00c0dfa4 <= (int)uVar4)) {
                  iVar2 = 0;
                }
                if (*(int *)(iVar2 + 4) == *(int *)(iVar1 + 4)) {
                  uVar3 = (uint)(*(int *)(iVar2 + 8) != 0);
                  uVar5 = (uint)(*(int *)(iVar2 + 0xc) != 0);
                  goto LAB_0046ebeb;
                }
                uVar4 = uVar4 + 1;
                iVar6 = iVar6 + 0x14;
              } while (uVar4 < DAT_00c0dfa4);
              uVar5 = 0;
            }
LAB_0046ebeb:
            if ((uVar3 == param_2) && (param_3 == uVar5)) {
              FrameScript_SignalEventArgs(0x12,&DAT_0082e284,local_c + 1,local_8 + 1);
              return;
            }
          }
          local_8 = local_8 + 1;
          iVar1 = DAT_00b41f7c;
        } while (local_8 < *(uint *)(*(int *)(DAT_00b41f7c + local_c * 4) + 0x18));
      }
      local_c = local_c + 1;
    } while (local_c < DAT_00b41f78);
  }
  FrameScript_SignalEvent();
  return;
}

