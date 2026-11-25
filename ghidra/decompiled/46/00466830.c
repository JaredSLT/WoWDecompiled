
/* re-combat.md: field_dynamic_offset is this address */

int __fastcall
field_dynamic_offset(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  switch(param_1) {
  case 2:
    if (0xbf < param_2) {
      iVar2 = FieldDyn_FindIndex48_Miss4A(0);
      iVar1 = FieldBind_ReturnThreePlus20();
      return (param_2 & 3) + (iVar2 + iVar1) * 4;
    }
  case 1:
    if (0x17 < param_2) {
      iVar2 = FieldDyn_FindIndex20_Miss2A(0);
      iVar1 = FieldBind_ReturnThree();
      return (param_2 & 3) + (iVar2 + iVar1) * 4;
    }
    break;
  case 4:
    if (0x2ef < param_2) {
      iVar2 = FieldDyn_FindIndex127_OrSecondary(param_4);
      iVar1 = FieldBind_ReturnThreePlusA7();
      return (param_2 & 3) + (iVar2 + iVar1) * 4;
    }
  case 3:
    if (0x17 < param_2) {
      iVar2 = FieldDyn_FindIndexA7_MissB6(param_4);
      iVar1 = FieldBind_ReturnThree();
      return (param_2 & 3) + (iVar2 + iVar1) * 4;
    }
    break;
  case 5:
    if (0x17 < param_2) {
      iVar2 = FieldDyn_FindIndex5_Miss14(0);
      iVar1 = FieldBind_ReturnThree();
      return (param_2 & 3) + (iVar2 + iVar1) * 4;
    }
    break;
  case 6:
    if (0x17 < param_2) {
      iVar2 = FieldDyn_ReturnTen(0);
      iVar1 = FieldBind_ReturnThree();
      return (param_2 & 3) + (iVar2 + iVar1) * 4;
    }
    break;
  case 7:
    if (0x17 < param_2) {
      iVar2 = FieldDyn_FindIndex3_Miss20(0);
      iVar1 = FieldBind_ReturnThree();
      return (param_2 & 3) + (iVar2 + iVar1) * 4;
    }
  }
  iVar2 = FieldDyn_FindIndex3_Miss6(param_4);
  return (param_2 & 3) + iVar2 * 4;
}

