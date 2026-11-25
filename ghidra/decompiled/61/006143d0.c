
void Model_LogMissingSequence(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = Model_NameOrUnknown(param_2);
  uVar2 = Model_SequenceNameByAnimFlag(param_1);
  HText_FormatOrError57(1,8,s_Model___s__missing_sequence___s__008612ac,uVar1,uVar2,param_1);
  return;
}

