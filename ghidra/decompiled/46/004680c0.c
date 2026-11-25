
int __fastcall FieldDyn_KindTimes4PlusLow2(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  switch(param_1) {
  case 1:
    iVar2 = FieldDyn_FindIndex20_Miss2A(0);
    iVar1 = FieldBind_ReturnThree();
    return (param_2 & 3) + (iVar2 + iVar1) * 4;
  case 2:
    iVar2 = FieldDyn_FindIndex48_Miss4A(0);
    iVar1 = FieldBind_ReturnThreePlus20();
    return (param_2 & 3) + (iVar2 + iVar1) * 4;
  case 3:
    iVar2 = FieldDyn_FindIndexA7_MissB6(0);
    iVar1 = FieldBind_ReturnThree();
    return (param_2 & 3) + (iVar2 + iVar1) * 4;
  case 4:
    iVar2 = FieldDyn_FindIndex127_OrSecondary(0);
    iVar1 = FieldBind_ReturnThreePlusA7();
    return (param_2 & 3) + (iVar2 + iVar1) * 4;
  case 5:
    iVar2 = FieldDyn_FindIndex5_Miss14(0);
    iVar1 = FieldBind_ReturnThree();
    return (param_2 & 3) + (iVar2 + iVar1) * 4;
  case 6:
    iVar2 = FieldDyn_ReturnTen(0);
    iVar1 = FieldBind_ReturnThree();
    return (param_2 & 3) + (iVar2 + iVar1) * 4;
  case 7:
    iVar2 = FieldDyn_FindIndex3_Miss20(0);
    iVar1 = FieldBind_ReturnThree();
    return (param_2 & 3) + (iVar2 + iVar1) * 4;
  default:
    iVar2 = FieldDyn_FindIndex3_Miss6(0);
    return (param_2 & 3) + iVar2 * 4;
  }
}

