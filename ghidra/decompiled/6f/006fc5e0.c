
/* WARNING: Control flow encountered bad instruction data */

void __fastcall switchD_006fc51e::switchdataD_006fc5e0(undefined4 param_1,int *param_2)

{
  int in_EAX;
  
  (&stack0x00000000)[in_EAX] = (&stack0x00000000)[in_EAX] + (char)in_EAX;
  *param_2 = *param_2 + CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + '\x04');
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}

