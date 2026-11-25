
void DlgCtrl_LbReplaceString(undefined4 param_1,undefined4 param_2)

{
  DlgCtrl_ListDeleteStringOrLast(param_1);
  Wnd14_SendMessageA_LbInsertString(param_2,param_1);
  return;
}

