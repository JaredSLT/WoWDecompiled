
void __fastcall LootSlot_FormatCountedName(undefined1 *param_1,undefined4 param_2,uint param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined1 local_74 [64];
  undefined1 local_34 [32];
  int local_14 [4];
  
  *param_1 = 0;
  if (DAT_00b71b48 != 0 || DAT_00b71b4c != 0) {
    local_14[3] = param_2;
    if (DAT_00b71ba0 != 0) {
      if (param_3 == 0) {
        if (DAT_00b71ba0 < 0) {
          return;
        }
        DivideRemaindersByIndexedDword();
        bVar1 = true;
        iVar4 = 2;
        do {
          if (local_14[iVar4] != 0) {
            MoneyDenom_GlobalString();
            uVar2 = FrameScript_GetText(0);
            SStr_CopyCapped(local_34,uVar2,0x20);
            puVar3 = &DAT_00835144;
            if (bVar1) {
              if (iVar4 < 1) {
                puVar3 = (undefined2 *)&DAT_00882748;
              }
              SStr_PrintfVaStack(param_1,local_14[3],s__d__s_s_00847ffc,local_14[iVar4],local_34,puVar3);
              bVar1 = false;
            }
            else {
              if (iVar4 < 1) {
                puVar3 = (undefined2 *)&DAT_00882748;
              }
              SStr_PrintfVaStack(local_74,0x40,s__d__s_s_00847ffc,local_14[iVar4],local_34,puVar3);
              SStr_AppendCapped(param_1,local_74,local_14[3]);
            }
          }
          iVar4 = iVar4 + -1;
        } while (-1 < iVar4);
        return;
      }
      param_3 = param_3 - 1;
    }
    if (param_3 < 0x10) {
      if ((&DAT_00b7196c)[param_3 * 7] != 0) {
        ITEM_SUFFIX_TEMPLATE((&DAT_00b7196c)[param_3 * 7],(&DAT_00b7197c)[param_3 * 7]);
      }
    }
  }
  return;
}

