
void __fastcall lparser_body(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 local_5dc;
  
  lparser_open_func();
  *(undefined4 *)(local_5dc + 0x3c) = param_4;
  lparser_check();
  if (param_3 != 0) {
    lparser_NewLocalStr0_Adjust();
  }
  lparser_parlist();
  lparser_check();
  lparser_chunk();
  lparser_check_match(0x109,param_4);
  lparser_close_func();
  lparser_pushclosure(param_2);
  return;
}

