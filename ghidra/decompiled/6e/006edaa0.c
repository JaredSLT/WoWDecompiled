
int __thiscall FrameXML_OpenAndParseXml(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  iVar1 = SFile2_LoadFile(0,param_1,&local_8,&local_c,0,1,0);
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0xc))(param_2,2,s_Couldn_t_open__s_00846ff4,param_1);
    return 0;
  }
  Md5_Update(local_c);
  iVar1 = XMLTree_Parse();
  if (iVar1 == 0) {
    (**(code **)(*param_2 + 0xc))(param_2,2,s_Couldn_t_parse_XML_in__s_00846fd8,param_1);
  }
  SFile2_FreeBytes(local_8);
  return iVar1;
}

