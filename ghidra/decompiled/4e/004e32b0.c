
void __fastcall ItemTextFrame_SetGuidIfStoredMatch(undefined4 param_1,int *param_2,undefined4 param_3,char param_4)

{
  if (((param_4 != '\0') && (DAT_00bc3fa0 == *param_2)) && (DAT_00bc3fa4 == param_2[1])) {
    ItemTextFrame_SetGuid();
  }
  return;
}

