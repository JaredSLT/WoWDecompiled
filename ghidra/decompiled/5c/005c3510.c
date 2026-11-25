
void BATCHEDRENDERFONTDESC_Destroy(undefined4 param_1)

{
  CGxString_UnlinkPoolAndNodes();
  SMem3_FreeLockedAlways1(param_1,s___AUBATCHEDRENDERFONTDESC___0085f59c,0xfffffffe,0);
  return;
}

