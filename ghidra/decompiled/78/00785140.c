
void __fastcall CSimpleCheckButton_Destroy(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0081cb80;
  param_1[9] = &PTR_FUN_0081cb54;
  CSimpleCheckButton_SetCheckedTexture(0);
  CSimpleCheckButton_SetDisabledCheckedTexture(0);
  CSimpleButton_Destroy();
  return;
}

