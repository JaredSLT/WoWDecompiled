
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void CVar_Register_accountName_scriptMemory(void)

{
  float10 fVar1;
  undefined1 local_24 [32];
  
  CONSOLECOMMAND_InsertNameUnder64(1,0);
  DAT_008826c8 = CVar_find_or_insert(0,&DAT_00882748,0,4,0,0);
  DAT_008826e0 = CVar_find_or_insert(0,&DAT_0082e748,0,4,0,0);
  DAT_00882640 = CVar_find_or_insert(0,&DAT_0082e570,0,4,0,0);
  DAT_00882630 = CVar_find_or_insert(0,&DAT_0082e748,0,4,0,0);
  fVar1 = (float10)CVarReg_ScaledFloat();
  SStr_PrintfVaStack(local_24,0x20,s__1_1f_0082e994,(double)fVar1);
  _DAT_00882704 = CVar_find_or_insert(0,local_24,CVar_mouseSpeed_ApplyFloat,4,0,0);
  _DAT_00882684 = CVar_find_or_insert(0,&DAT_0082e570,Console_SetErrorDisplayEnabled,0,0,0);
  _DAT_00882708 = CVar_find_or_insert(0,&DAT_0082e748,Console_SetErrorDisplayShown,0,0,0);
  _DAT_008826f0 = CVar_find_or_insert(0,&DAT_0082e748,Console_SetLogRangeStart,0,0,0);
  _DAT_00882520 = CVar_find_or_insert(0,&DAT_0082e960,Console_SetLogRangeEnd,0,0,0);
  _DAT_008826cc = CVar_find_or_insert(0,&PTR_LAB_0082e94c,Console_ApplyFilterThenDescribe,0,0,0);
  DAT_008826d4 = CVar_find_or_insert(0,&DAT_0082e570,CVar_DesktopGamma_SetRamp,1,0,0);
  DAT_0088269c = CVar_find_or_insert(0,&DAT_0082e92c,CVar_Gamma_ApplyIfDesktop0,1,0,0);
  DAT_00882674 = CVar_find_or_insert(0,&DAT_0082e570,0,4,0,0);
  DAT_00882720 = CVar_find_or_insert(0,&DAT_0082e570,0,4,0,0);
  DAT_00882688 = CVar_find_or_insert(0,&DAT_0082e570,0,4,0,0);
  DAT_008826d8 = CVar_find_or_insert(0,&DAT_0082e570,0,4,0,0);
  DAT_0088265c = CVar_find_or_insert(0,&DAT_0082e570,0,4,0,0);
  DAT_00882654 = CVar_find_or_insert(0,s_49152_0082e858,0,4,0,0);
  _DAT_0088263c = CVar_find_or_insert(0,&DAT_0082e748,Console_SetProfanityFilter,4,0,0);
  _DAT_0088267c = CVar_find_or_insert(0,&DAT_0082e748,Console_SetSpamFilter,4,0,0);
  CVar_find_or_insert(1,&DAT_0082e570,ReturnConst1,4,0,0);
  return;
}

