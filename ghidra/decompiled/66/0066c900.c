
void __fastcall CrashReport_WriteX86Registers(code *param_1,undefined4 param_2,int param_3)

{
  CrashReport_WriteTitledSection(s_x86_Registers_008677e8);
  (*param_1)(param_2,s_EAX__08X_EBX__08X_ECX__08X_EDX___008677b4,*(undefined4 *)(param_3 + 0xb0),
             *(undefined4 *)(param_3 + 0xa4),*(undefined4 *)(param_3 + 0xac),
             *(undefined4 *)(param_3 + 0xa8),*(undefined4 *)(param_3 + 0xa0));
  (*param_1)(param_2,s_EDI__08X_EBP__08X_ESP__08X_EIP___00867780,*(undefined4 *)(param_3 + 0x9c),
             *(undefined4 *)(param_3 + 0xb4),*(undefined4 *)(param_3 + 0xc4),
             *(undefined4 *)(param_3 + 0xb8),*(undefined4 *)(param_3 + 0xc0));
  (*param_1)(param_2,s_CS___04X_DS___04X_ES___04X_SS____00867730,*(undefined4 *)(param_3 + 0xbc),
             *(undefined4 *)(param_3 + 0x98),*(undefined4 *)(param_3 + 0x94),
             *(undefined4 *)(param_3 + 200),*(undefined4 *)(param_3 + 0x90),
             *(undefined4 *)(param_3 + 0x8c));
  (*param_1)(param_2,&DAT_00882748);
  return;
}

