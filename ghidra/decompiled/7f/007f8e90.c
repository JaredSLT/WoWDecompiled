
int XmlParseXmlDecl_ConvertOneByte(int param_1,undefined4 param_2,undefined4 param_3)

{
  int local_8;
  
  local_8 = (int)&param_3 + 3;
  (**(code **)(param_1 + 0x3c))(param_1,&param_2,param_3,&local_8,&stack0x00000010);
  if (local_8 == (int)&param_3 + 3) {
    return -1;
  }
  return (int)param_3._3_1_;
}

