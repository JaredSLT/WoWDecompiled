
/* boot.md: step in a fixed order */

void __fastcall CVar_InitConfig(undefined4 param_1)

{
  undefined1 local_108 [260];
  
  DAT_00c4edd4 = param_1;
  SFile_CopyBasePath(local_108,0x104);
  SStr_PrintfVaStack(local_108,0x104,s__s_s__00865238,local_108,&DAT_00865240);
  ConfigWtf_CreateDirectoryChain();
  CONSOLECOMMAND_InsertNameUnder64(5,s_Set_the_value_of_a_CVar_00865220);
  CONSOLECOMMAND_InsertNameUnder64(5,s_Set_the_value_of_a_CVar_to_it_s_s_008651ec);
  CONSOLECOMMAND_InsertNameUnder64(5,s_Set_the_value_of_a_CVar_to_it_s_c_008651ac);
  CONSOLECOMMAND_InsertNameUnder64(5,s_List_cvars_00865190);
  ConsoleClient_LoadSetFile();
  return;
}

