# Download and setup MinHook for hooking DirectInput

Write-Host "Downloading MinHook..."
$url = "https://github.com/TsudaKageyu/minhook/releases/download/v1.3.3/minhook_1_3_3.zip"
$zipPath = "h:\Github\PoFVPlus\dll\minhook.zip"
$extractPath = "h:\Github\PoFVPlus\dll\minhook"

# Download
Invoke-WebRequest -Uri $url -OutFile $zipPath

# Extract
Expand-Archive -Path $zipPath -DestinationPath $extractPath -Force

Write-Host "MinHook downloaded and extracted to: $extractPath"
Write-Host "You can now build the DLL!"

# Clean up zip
Remove-Item $zipPath
