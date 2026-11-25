
void __fastcall LightningObject_Bolt_FreeBuf(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___AUBolt_LightningObject___00870fd0,0xfffffffe,0);
  }
  return;
}

