
/* WARNING: Control flow encountered bad instruction data */

void __fastcall Code_90600141(int *param_1,int param_2)

{
  uint *puVar1;
  int in_EAX;
  undefined2 in_ES;
  
  *param_1 = *param_1 + in_EAX;
  *(undefined2 *)param_1 = in_ES;
  *(char *)(in_EAX + 0x23004101) = *(char *)(in_EAX + 0x23004101) + (char)((uint)param_2 >> 8);
  puVar1 = (uint *)(param_2 + -0x75f877fa);
  *puVar1 = *puVar1 >> 1 | (uint)((*puVar1 & 1) != 0) << 0x1f;
  *(int *)(in_EAX + 0x468a0147) = (int)param_1 + *(int *)(in_EAX + 0x468a0147) + 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

