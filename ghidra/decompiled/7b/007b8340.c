
void __fastcall HTEXTURE_FreePtrArray(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s__PAUHTEXTURE_____00873298,0xfffffffe,0);
  }
  return;
}

