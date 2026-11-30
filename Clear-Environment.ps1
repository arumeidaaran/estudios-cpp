# Limpia la pantalla
Clear-Host

# Obtiene todos los archivos de la ruta raiz y sus subdirectorios
$files = Get-ChildItem -Path . -File -Recurse

# Elimina un archivo bajo localización de un archivo y su correspondiente en CPP
function Remove-buildedFile {
    param (
        [System.IO.FileInfo] $file,
        [string] $extension
    )
    # Reemplaza la extensión del archivo por .cpp
    $allegedCppFile = "$($($file.FullName) -replace $file.Extension, '').cpp"

    # Verifica si existe el archivo con la extensión pretendida y su correspondiente en CPP
    if (($file.Extension -eq $extension) -and (Test-Path -Path $allegedCppFile)) {
        # Elimina el archivo
        Remove-Item -Path $file.FullName
    }
}

# Itera cada archivo obtenido
foreach ($file in $files) {
    # Elimina archivos de Windows
    Remove-buildedFile -file $file -extension '.exe'

    # Elimina archivos de Linux
    Remove-buildedFile -file $file -extension ''
}
