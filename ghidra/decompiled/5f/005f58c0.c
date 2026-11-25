
undefined4 __fastcall ItemTextFrame_SetGuidFromField4(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 8);
  ItemTextFrame_SetGuid(*puVar1,puVar1[1]);
  return 1;
}

