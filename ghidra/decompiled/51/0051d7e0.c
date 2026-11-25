
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FrameXML_GetOrReadInterfaceVersion(void)

{
  if (_DAT_00be1b48 == 0) {
    FrameXML_ReadInterfaceVersion();
  }
  return _DAT_00be1b48;
}

