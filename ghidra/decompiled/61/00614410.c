
void Model_LogMissingPart(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = Model_NameOrUnknown(param_3);
  HText_FormatOrError57(1,8,s_Model___s__missing__s___s___d__008612d4,uVar1,param_1,
               (&PTR_DAT_00861098)[param_2],param_2);
  return;
}

