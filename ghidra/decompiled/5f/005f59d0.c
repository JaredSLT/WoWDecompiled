
void __fastcall ItemTextFrame_SetGuidIfGlobalMatch(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(*(int *)(param_1 + 4) + 8);
  if ((DAT_00bc3fa0 == *piVar1) && (DAT_00bc3fa4 == piVar1[1])) {
    ItemTextFrame_SetGuid(*piVar1,piVar1[1]);
  }
  return;
}

