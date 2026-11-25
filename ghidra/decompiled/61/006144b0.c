
void Model_LogNoAnimationForSequence(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    uVar1 = Model_NameOrUnknown(param_2);
    uVar2 = Model_SequenceNameByAnimFlag(param_1);
    HText_FormatOrError57(2,8,s_Model___s__has_no_animation__Can_00861320,uVar1,uVar2,param_1);
  }
  return;
}

