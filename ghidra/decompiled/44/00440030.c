
void __fastcall NETADDR_Free(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    SMem3_FreeLockedAlways1(*(int *)(param_1 + 8),s___ATNETADDR___00834b10,0xfffffffe,0);
  }
  return;
}

