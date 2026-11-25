
void Unit_C_LeaveInteractRange(void)

{
  undefined4 uVar1;
  
  switch(DAT_00c4d888) {
  case 4:
  case 10:
    goto switchD_0060f954_caseD_4;
  case 5:
    DAT_00c4da28 = DAT_00c4d980;
    DAT_00c4da2c = DAT_00c4d984;
switchD_0060f954_caseD_4:
    Unit_C_EndInteraction(1,1);
    return;
  case 6:
    DAT_00c4da7c = DAT_00c4d984;
    DAT_00c4da78 = DAT_00c4d980;
    Unit_C_EndInteraction(1,1);
    return;
  case 7:
    DAT_00c4d950 = DAT_00c4d980;
    DAT_00c4d954 = DAT_00c4d984;
    Unit_C_EndInteraction(1,1);
    return;
  default:
    uVar1 = thunk_ServerLink_TruncTickOrTsc();
    Unit_C_ClearInput100000Move(uVar1);
    return;
  case 9:
    DAT_00c4da20 = DAT_00c4d980;
    DAT_00c4da24 = DAT_00c4d984;
    Unit_C_EndInteraction(1,1);
    return;
  }
}

