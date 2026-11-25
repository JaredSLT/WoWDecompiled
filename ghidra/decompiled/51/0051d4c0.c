
void __fastcall AddOn_LoadUrlFile(int param_1)

{
  undefined1 local_108 [260];
  
  SStr_PrintfVaStack(local_108,0x104,s_Interface_AddOns__s__s_url_00853878,*(undefined4 *)(param_1 + 0x14)
               ,*(undefined4 *)(param_1 + 0x14));
  AddOn_LoadUrlAfterEquals();
  return;
}

