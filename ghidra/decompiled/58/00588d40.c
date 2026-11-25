
void __fastcall ItemSubClassRec_FreePtrArray(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PBVItemSubClassRec___0085584c,0xfffffffe,0);
  }
  return;
}

