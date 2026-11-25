
void Corpse_C_FreeTabardNode(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = TheTypedLookup(*param_1,param_1[1],0x21f);
  if (iVar1 != 0) {
    Corpse_C_ApplyTabard(0);
  }
  SMem3_FreeLockedAlways1(param_1,s_delete_0082e1f8,0xffffffff,0);
  return;
}

