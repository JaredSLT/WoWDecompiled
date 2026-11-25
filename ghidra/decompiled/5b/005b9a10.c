
void __thiscall Grunt_ExpireProveSession(int param_1,int param_2)

{
  Grunt_SendCancelRequest(*(undefined4 *)(param_2 + 0xc));
  if (*(int *)(param_2 + 8) == 0) {
    RetOnly_428(0x10000,10,s_Prove_sesion_timed_out__expiring_0085e828);
    (**(code **)(**(int **)(param_1 + 0x104) + 0x14))(*(undefined4 *)(param_2 + 0x14),8,0);
  }
  return;
}

