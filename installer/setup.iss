; StudentuVidurkiai v3.0 diegimo programa

[Setup]
AppId=VU.Arnas-Stanelis.StudentuVidurkiai
AppName=StudentuVidurkiai
AppVersion=3.0
AppPublisher=Arnas Stanelis
DefaultDirName={autopf}\VU\Arnas-Stanelis
DisableDirPage=yes
DisableProgramGroupPage=yes
ArchitecturesAllowed=x64compatible
ArchitecturesInstallIn64BitMode=x64compatible
PrivilegesRequired=admin
OutputDir=Output
OutputBaseFilename=setup
Compression=lzma2
SolidCompression=yes
WizardStyle=modern
Uninstallable=yes
UninstallDisplayIcon={app}\StudentuVidurkiai.exe

; Programos failai
[Files]
Source: "..\dist\StudentuVidurkiai.exe"; DestDir: "{app}"; Flags: ignoreversion
Source: "..\dist\*.dll"; DestDir: "{app}"; Flags: ignoreversion
Source: "..\dist\kursiokai.txt"; DestDir: "{app}"; Flags: onlyifdoesntexist
Source: "..\dist\licenses\*"; DestDir: "{app}\licenses"; Flags: ignoreversion recursesubdirs createallsubdirs

; Programos nuorodos
[Icons]
Name: "{commondesktop}\StudentuVidurkiai"; Filename: "{app}\StudentuVidurkiai.exe"; Parameters: "--pause"; WorkingDir: "{app}"
Name: "{commonprograms}\VU\Arnas-Stanelis\StudentuVidurkiai"; Filename: "{app}\StudentuVidurkiai.exe"; Parameters: "--pause"; WorkingDir: "{app}"
