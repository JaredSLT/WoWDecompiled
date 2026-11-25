
void InteractGuid_StoreIfChanged(int param_1,int param_2)

{
  if ((DAT_00b72240 != param_1) || (DAT_00b72244 != param_2)) {
    GameUI_SetInteractGuid(DAT_00b721fc);
    DAT_00b72240 = param_1;
    DAT_00b72244 = param_2;
  }
  DAT_00b72250 = 0;
  return;
}

